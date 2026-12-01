#!/usr/bin/env python3
"""Validate the explicit source scope, or compare it with instrumented units."""
import sys
from pathlib import Path

def fail(message):
    raise SystemExit('[QT-COVERAGE][FAIL][SCOPE] ' + message)

def prepare(repo_path, scope_path, root_path, output):
    repo = Path(repo_path).resolve()
    root = Path(root_path).resolve()
    if not root.is_dir() or not root.is_relative_to(repo):
        fail('Include root must be a directory inside the repository')
    selected = set()
    for raw in Path(scope_path).read_text().splitlines():
        entry = raw.strip()
        if not entry or entry.startswith('#'):
            continue
        rel = Path(entry)
        if rel.is_absolute():
            fail('Expected repository-relative source: ' + entry)
        source = (repo / rel).resolve()
        if not source.is_relative_to(repo) or not source.is_relative_to(root):
            fail('Source outside repository/include root: ' + entry)
        if not source.is_file() or source.suffix not in {'.c', '.cc', '.cpp', '.cxx'}:
            fail('Missing or unsupported source: ' + entry)
        selected.add(str(source))
    if not selected:
        fail('No production sources selected')
    Path(output).write_text(''.join(p + '\n' for p in sorted(selected)))
    print(f'[QT-COVERAGE][PASS][SCOPE] Selected {len(selected)} production sources')

def verify(expected_path, actual_path):
    expected = set(Path(expected_path).read_text().splitlines())
    actual = set(Path(actual_path).read_text().splitlines())
    for path in sorted(expected - actual):
        print('[QT-COVERAGE][FAIL][SCOPE] Not instrumented: ' + path)
    for path in sorted(actual - expected):
        print('[QT-COVERAGE][FAIL][SCOPE] Unexpected instrumentation: ' + path)
    if expected != actual or not expected:
        fail('Instrumented sources do not match the manifest')
    print(f'[QT-COVERAGE][PASS][SCOPE] Matched all {len(expected)} production sources')

if __name__ == '__main__':
    if len(sys.argv) == 6 and sys.argv[1] == 'prepare':
        prepare(*sys.argv[2:])
    elif len(sys.argv) == 4 and sys.argv[1] == 'verify':
        verify(*sys.argv[2:])
    else:
        fail('Usage: prepare REPO SCOPE INCLUDE_ROOT OUTPUT | verify EXPECTED ACTUAL')
