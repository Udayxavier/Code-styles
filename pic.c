#ifdef __cplusplus
extern "C" {
#endif

volatile unsigned int ldra_finalize_marker = 0U;

void CppTest_Finalize(void)
{
    ldra_finalize_marker = 1U;
}

#ifdef __cplusplus
}
#endif
