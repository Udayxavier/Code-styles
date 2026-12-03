Agreed. It should be a practical guide that someone can follow immediately, without having to read through the theory. I’ve simplified it to focus on setup, deployment and verification.

Parasoft DTP – How to Configure Flows and Models in Extension Designer

Applicable Version: Parasoft DTP 2026.2.0

1. Prerequisites

Before proceeding, ensure that:

* Extension Designer is accessible.
* The required Parasoft compliance packs are installed.
* You have the necessary administrative permissions.

For installing or upgrading compliance packs, refer to the existing Parasoft Pack Upgrade Guide.

2. Access Extension Designer

1. Log in to Parasoft DTP.
2. Click the Settings (⚙) icon in the upper-right corner.
3. Select Extension Designer.
4. Navigate to the Services tab.

3. Create a Service

If an appropriate service already exists, skip this section.

1. Select the DTP Workflows category.
2. Click Add Service.
3. Enter a descriptive service name.
4. Click Confirm.
5. Open the newly created service.

Recommended Service Organization

Service	Flows
Automotive Compliance	MISRA Compliance, AUTOSAR Compliance (if required)
Security Compliance	CERT Compliance, CWE Compliance

Independent workflows should be maintained in separate flow tabs within their respective services.

4. Import and Configure Flows

4.1 Importing a Flow from an Installed Pack

1. Open the appropriate service.
2. Click the + icon to create a new flow tab.
3. Double-click the flow tab to rename it.
4. Click the three-dot menu in the upper-right corner.
5. Select Import.
6. Navigate to the Local tab.
7. Expand Flows → Workflows.
8. Locate the required workflow.
9. Click Import.
10. Click anywhere on the empty canvas to place the imported nodes.

Repeat these steps for each required workflow.

4.2 Recommended Flow Setup

Flow Name	Import Location
MISRA Compliance	Workflows → Automotive → MISRA Compliance
CERT Compliance	Workflows → Security → CERT Compliance
CWE Compliance	Workflows → Security → CWE Compliance

4.3 Importing a Flow from a JSON File

If the workflow is provided as a standalone JSON file:

1. Open the appropriate service.
2. Create a new flow tab.
3. Rename the flow accordingly.
4. Navigate to Three-dot menu → Import → Clipboard.
5. Select the file import option.
6. Upload the workflow .json file.
7. Click Import.
8. Place the imported nodes on the canvas.

Important: Maintain separate flow tabs for independent workflows. Do not import the same workflow multiple times, as this may introduce conflicting endpoints.

Model JSON files must be imported through the Model Profile interface, not the flow editor.

5. Configure Models and Profiles

5.1 Verify Existing Models

Models and profiles supplied with Parasoft compliance packs are normally imported during artifact installation.

1. Navigate to the Model Profile tab.
2. Locate the required model.
3. Expand the model to view its available profiles.
4. Verify that the required compliance standards are present.

For example:

Model	Required Profiles
MISRA Compliance	MISRA C:2023, MISRA C++:2023
CERT Compliance	Applicable CERT C and CERT C++ profiles
CWE Compliance	Applicable CWE profiles

If the required models and profiles already exist and are compatible with the installed pack, no additional imports are necessary.

5.2 Import a Model from a JSON File

If a model needs to be imported manually:

1. Navigate to Model Profile.
2. Click Add Model.
3. Enter the model name.
4. Click Confirm.
5. Select the newly created model.
6. Click Import Model.
7. Browse to the required model .json file.
8. Click Import.
9. Verify that the model attributes and columns are populated correctly.

Warning: Importing a model into an existing model can overwrite its configuration. Export the existing model and associated profiles before making changes.

5.3 Import a Profile

If a required profile is missing and an exported profile file is available:

1. Navigate to Model Profile.
2. Click Add Profile.
3. Enter the profile name.
4. Select the associated model.
5. Click Confirm.
6. Select the newly created profile.
7. Click Import Profile.
8. Upload the corresponding .csv file.
9. Click Import.
10. Verify the imported data.

Repeat this procedure for any additional profiles.

5.4 Verify Model and Flow Configuration

Before deployment:

* Verify that the required models are available.
* Verify that the required profiles are available.
* Confirm that the models and profiles correspond to the installed compliance pack version.
* Preserve the default configuration of Parasoft-provided workflow nodes.

A separate flow is not required for each compliance profile if the workflow already supports multiple profiles.

6. Deploy the Flows

1. Navigate back to the Services tab.
2. Open the service containing the imported flows.
3. Verify that all required flows are enabled.
4. Click the dropdown beside the Deploy button.
5. Select Modified Flows.
6. Click Deploy.
7. Confirm that the deployment completes successfully.

Repeat this procedure for each configured service.

For routine configuration changes, use Modified Flows instead of Full Deploy to minimize disruption to other workflows.

7. Verify the Deployment

7.1 Verify in Extension Designer

1. Return to the service category.
2. Expand Available Endpoints.
3. Verify that the endpoints associated with the deployed workflows are available.
4. Check for any deployment or configuration errors.

7.2 Verify in DTP

1. Return to the DTP Report Center.
2. Refresh the browser.
3. Open a dashboard.
4. Click Add Widget.
5. Locate the newly deployed compliance widgets.
6. Add the required widget.
7. Select the appropriate project filter.
8. Select the applicable compliance profile and build, where supported.
9. Verify that the widget displays results.
10. Open the associated compliance report to confirm that it generates successfully.

Repeat this process for each deployed compliance workflow.

8. Disable or Remove a Flow

Disable a Flow

1. Open the service containing the flow.
2. Double-click the flow tab.
3. Change its status to Disabled.
4. Click Done.
5. Deploy the changes.

Remove a Flow

1. Export the existing flow as a backup.
2. Double-click the flow tab.
3. Select Delete.
4. Deploy the changes.

Note: Disabling or removing a flow may affect existing DTP dashboards and widgets that depend on it.

9. Export and Back Up Configurations

Export configurations before performing upgrades, replacements or significant modifications.

Export a Flow

1. Open the required flow tab.
2. Navigate to Three-dot menu → Export.
3. Select the current flow.
4. Export and save the .json file.

Export a Model

1. Navigate to Model Profile.
2. Select the required model.
3. Click Export Model.
4. Save the .json file.

Export a Profile

1. Expand the associated model.
2. Select the required profile.
3. Click Export Profile.
4. Save the .csv file.

Store exported configurations in an approved backup location or version-controlled repository.

10. Common Issues and Troubleshooting

Issue	Recommended Action
Workflow missing from the Local library	Verify that the corresponding compliance pack is installed.
Model or profile missing	Verify artifact installation and model/profile availability.
Duplicate endpoint error	Check whether the same workflow has been imported multiple times.
Deployment unsuccessful	Inspect node configuration and Extension Designer logs.
Compliance widget unavailable	Verify deployment, flow status and refresh DTP.
Compliance widget displays no data	Verify the selected filter, build, profile and published analysis results.
Missing rules in compliance report	Verify compatibility between the analysis tool, test configuration and compliance profile.
Extension Designer unavailable	Contact the infrastructure team to verify service and database availability.

11. Configuration Checklist

* [ ]	Required compliance packs are installed.
* [ ]	Services are created and named appropriately.
* [ ]	Required flows are imported into separate tabs.
* [ ]	Required models and profiles are available.
* [ ]	All required flows are enabled.
* [ ]	Deployment completes successfully.
* [ ]	Service endpoints are available.
* [ ]	Compliance widgets are accessible in DTP.
* [ ]	Compliance reports generate successfully.
* [ ]	Configuration backups are created.

12. References

* Parasoft – Working with Services⁠￼
* Parasoft – Working with Flows⁠￼
* Parasoft – Working with Model Profiles⁠￼
* Parasoft – Extension Designer Best Practices⁠￼

I’ve verified the core import, export and deployment procedures against Parasoft’s 2026.2 documentation. Parasoft Documentation +3

The service names are suggested organizational conventions. Confirm the exact workflow and profile names against our installed packs before publishing, and hyperlink your existing pack upgrade guide under Prerequisites.
