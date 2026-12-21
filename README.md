AI-Based Smart Night-Time Crop Protection System
Text extracted from the 25-page project report PDF. Page breaks are marked for reference.

PDF Page 1
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  1
KPR INSTITUTE OF ENGINEERING AND TECHNOLOGY
(AUTONOMOUS)
ARASUR, COIMBATORE – 641 407
A MINI PROJECT REPORT
ON
AI-BASED SMART NIGHT-TIME CROP PROTECTION
SYSTEM
Problem Statement: AG04 – Animals that destroy crops at night
Submitted by
S. No.
Name
Register Number
1
Dhaneshvara
26CS079
2
Kayalvizhi S
26CB021
3
Mari Selvi S
26CB027
4
Vimalraj K
26AM121
5
Praisenimmanuel S
26AM072
Submitted in partial fulfilment of the requirements for the Fusion Hackathon / Mini Project
KPR INSTITUTE OF ENGINEERING AND TECHNOLOGY
ARASUR, COIMBATORE – 641 407
DECEMBER 2026
PDF Page 2
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  2
BONAFIDE CERTIFICATE
Certified that this project report titled “AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM” is
the bonafide work of the following students, who carried out the project work as part of the Fusion Hackathon /
Mini Project activity.
S. No.
Student Name
Register Number
1
Dhaneshvara
26CS079
2
Kayalvizhi S
26CB021
3
Mari Selvi S
26CB027
4
Vimalraj K
26AM121
5
Praisenimmanuel S
26AM072
PROJECT GUIDE
HEAD OF THE DEPARTMENT / FACULTY
COORDINATOR
Name: __________________________
Designation: _____________________
Department: _____________________
Signature: _______________________
Name: __________________________
Designation: _____________________
Department: _____________________
Signature: _______________________
Submitted for project evaluation conducted on: __________________________
Recommended for evaluation / score: ____________________________________
Evaluator Name and Signature: __________________________________________
PDF Page 3
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  3
DECLARATION
We hereby declare that the project report entitled “AI-BASED SMART NIGHT-TIME CROP PROTECTION
SYSTEM” is prepared by our team for the Fusion Hackathon / Mini Project activity. The report presents the
problem background, proposed system design, implementation approach, testing plan and expected outcomes of
a technology-assisted method for reducing crop damage caused by animals during night hours.
We further declare that the design described in this report is intended to support farmers through early detection
and timely alerts. The system is planned around non-injurious deterrence and human supervision. It is not
intended to harm, trap, poison or physically injure animals.
The content has been prepared for academic purposes. Any prototype results, photographs, measured
performance values or field observations must be added only after the team completes the corresponding tests.
S. No.
Name
Register Number
Signature
1
Dhaneshvara
26CS079
2
Kayalvizhi S
26CB021
3
Mari Selvi S
26CB027
4
Vimalraj K
26AM121
5
Praisenimmanuel S
26AM072
PDF Page 4
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  4
ACKNOWLEDGEMENT
We express our sincere gratitude to the management of KPR Institute of Engineering and Technology for
providing an encouraging academic environment and an opportunity to participate in the Fusion Hackathon.
We thank the Principal, the Head of the Department and the faculty coordinators for their guidance,
encouragement and support throughout the project-planning process.
We extend our heartfelt thanks to our project guide and mentors for helping us understand the agricultural
problem, refine the proposed solution and organize the work into practical stages.
We are grateful to the farmers, agricultural workers and community members whose experiences and
observations help explain the challenges caused by animals entering crop fields during night hours. Their
practical knowledge is important when designing a solution that is useful, affordable and safe.
Finally, we thank our parents, friends and teammates for their support, cooperation and motivation.
PROJECT TEAM
Dhaneshvara (26CS079)
Kayalvizhi S (26CB021)
Mari Selvi S (26CB027)
Vimalraj K (26AM121)
Praisenimmanuel S (26AM072)
PDF Page 5
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  5
ABSTRACT
Crop fields may be visited by animals during night hours, resulting in damage to crops and financial loss to
farmers. Since farmers cannot continuously monitor every part of a field, incidents may go unnoticed until the
next morning. This project proposes an AI-based smart night-time crop protection system that monitors a
selected field area, identifies possible animal presence from camera images and sends an alert to the farmer.
The proposed system uses a night-vision or low-light camera to capture images or video. An object-detection
model, such as a YOLO-family model, can be trained or configured to recognize selected animal categories
relevant to the local field. A processing unit analyses the camera feed and checks whether a detected object is
inside the monitored region. When a likely animal is detected, the system records the event and notifies the
farmer through a local alarm, mobile notification or both.
A controlled, non-injurious response such as a light or a brief sound may be considered after testing its
suitability for the local environment. The system is designed to avoid harmful methods and to keep the farmer
informed so that an appropriate decision can be made. The proposed design also considers false detections,
night-time image quality, power availability, weather protection, privacy and cost.
This report explains the problem, objectives, existing approaches, proposed architecture, hardware and software
requirements, detection workflow, implementation stages, testing plan, expected results, limitations and future
enhancements. Since measured field performance depends on building and testing the prototype, this report does
not claim unverified accuracy or field-trial results.
Keywords: Agriculture, crop protection, night monitoring, animal detection, computer vision, object detection,
farmer alert, non-harmful deterrence.
PDF Page 6
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  6
TABLE OF CONTENTS
Chapter
Title
Page
—
Bonafide Certificate
2
—
Declaration
3
—
Acknowledgement
4
—
Abstract
5
1
Introduction (1.1–1.4)
8
1.5–1.8
Objectives, Scope and Deliverables
9
2
Literature Review and Existing Approaches
10
2.6–2.8
Comparison, Gap and Design Considerations
11
3
Proposed System (3.1–3.3)
12
3.4–3.6
Workflow and Farmer Interaction
13
3.7
Animal Detection Logic
14
4
Hardware and Software Requirements (4.1–4.3)
15
4.4–4.6
Software and Connectivity
16
5
System Implementation (5.1–5.2)
17
5.3–5.6
Model, Camera and Alert Integration
18
5.7–5.9
Module Integration, Errors and Privacy
19
6
Testing and Expected Results (6.1–6.2)
20
6.3–6.5
Results and Interpretation
21
7–8
Safety, Conclusion and Future Scope
22–23
—
References and Appendices
24–25
PDF Page 7
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  7
LIST OF FIGURES AND TABLES
Figure No.
Figure Name
Page
3.1
Block diagram of proposed system
12
3.2
Night-time monitoring workflow
13
3.3
Animal detection and alert
decision flow
14
5.1
Dataset preparation pipeline
17
5.2
Prototype installation concept
18
LIST OF TABLES
Table No.
Table Name
Page
1.1
Project objectives
9
2.1
Comparison of existing and
proposed approaches
11
4.1
Hardware requirements
15
4.2
Software requirements
16
6.1
Test cases
20
ABBREVIATIONS
Abbreviation
Expansion
AI
Artificial Intelligence
CV
Computer Vision
GPIO
General-Purpose Input/Output
IR
Infrared
IoT
Internet of Things
LED
Light-Emitting Diode
PIR
Passive Infrared
ROI
Region of Interest
USB
Universal Serial Bus
YOLO
You Only Look Once
PDF Page 8
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  8
CHAPTER 1 – INTRODUCTION
1.1 Problem Background
Agriculture depends on healthy crops throughout the growing season. In many farming areas, animals may enter
fields after sunset in search of food or while moving through their natural habitat. Depending on the crop and
location, the animals may trample plants, eat leaves, damage fruits or disturb irrigation and field boundaries. The
level and type of damage differ from one region to another.
Night-time incidents are difficult to observe because visibility is low and farmers may not be able to remain in
the field continuously. Traditional monitoring often depends on manual inspection, watch duty, fencing or
simple alarms. These methods can be useful, but they may require repeated effort and may not provide a clear
record of when an animal entered the field.
1.2 Problem Statement
AG04 – Animals that destroy crops at night. The project addresses the difficulty of identifying animal presence
in a crop field during night hours and informing the farmer in time to take a safe, appropriate action.
1.3 Need for the Project

To monitor a selected crop-field area during periods when direct human observation is difficult.

To identify possible animal presence using image-based detection rather than relying only on a simple
motion trigger.

To provide timely information to the farmer so that the farmer can decide what action is appropriate.

To maintain an event record that can help understand repeated visits and vulnerable field locations.

To explore an affordable and modular design that can be adapted to different field sizes and local
conditions.
1.4 Project Overview
The proposed solution combines a camera, an edge-processing unit, an object-detection model and an alert
mechanism. The camera supplies images; the model analyses them; the decision logic checks the detection; and
the alert unit informs the farmer. The system is a support tool and does not replace farmer judgement or local
wildlife-management guidance.
PDF Page 9
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  9
1.5 Objectives
Objective
Description
Monitoring
Capture images or video from a selected field zone during night
hours.
Detection
Recognize selected animal classes in the camera feed using a
computer-vision model.
Decision
Check confidence level and monitored region before raising an
alert.
Notification
Inform the farmer through a local indicator, buzzer or connected
mobile alert.
Event record
Store time, detection label and a reference image where storage
and privacy rules allow.
Safety
Use only non-injurious alerts and keep manual control with the
farmer.
1.6 Scope of the Project
The initial scope is a small prototype for one camera and one monitored field zone. The system can be evaluated
in a controlled outdoor or simulated setting before any field deployment. The animal categories must be selected
based on the local agricultural context and the dataset available to the team.
1.7 Out of Scope

The prototype is not a guarantee that all animal visits will be detected.

It does not identify individual animals or estimate population size.

It does not replace fencing, local wildlife expertise or official agricultural advice.

It will not use traps, harmful chemicals, projectiles, electric shocks or other injurious deterrents.

Large-scale deployment across multiple farms is outside the initial prototype scope.
1.8 Expected Deliverables

A working camera-to-detection demonstration, if hardware is available.

A basic event-alert workflow and sample event log.

System architecture and implementation documentation.

Test records showing observed strengths, limitations and areas for improvement.
PDF Page 10
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  10
CHAPTER 2 – REVIEW OF LITERATURE AND EXISTING APPROACHES
2.1 Manual Monitoring
Manual monitoring involves farmers or watch personnel observing the field, especially during high-risk periods.
It provides direct human judgement and can adapt to changing situations. However, continuous night monitoring
can be tiring, labour-intensive and difficult to sustain over large areas.
2.2 Physical Barriers
Fences, nets and boundary structures can reduce entry in some settings. Their suitability depends on crop type,
terrain, animal movement, maintenance needs and local regulations. Barriers may require installation and
periodic repair, and they should be planned so that they do not create unnecessary harm to wildlife.
2.3 Motion Sensors and Basic Alarms
Motion sensors can trigger a light or sound when movement is detected. They are comparatively simple, but
they may respond to people, wind-driven vegetation or other movement. A motion sensor alone may not identify
what caused the movement.
2.4 Camera-Based Monitoring
A camera provides visual information that can be reviewed by a person or analysed by computer-vision
software. Night-time monitoring may require infrared illumination, a low-light camera or another suitable
imaging method. Image quality, camera placement and weather conditions influence detection performance.
2.5 AI-Based Object Detection
Object-detection models locate objects in an image and assign class labels with confidence scores. A model can
be used to identify selected animal categories when suitable labelled examples are available. A model trained on
general images may not perform equally well in every local field, particularly under low light, partial occlusion
or unusual camera angles.
PDF Page 11
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  11
2.6 Comparison of Existing and Proposed Approaches
Approach
Strengths
Limitations / Considerations
Manual watch
Human judgement; flexible response
Requires continuous attention; no automatic
event log
Fence or net
Can physically limit access in suitable settings
Installation and maintenance; suitability varies
by site
Motion-triggered alarm
Simple and may be low cost
Cannot reliably identify the moving object by
itself
Camera recording
Provides visual evidence for later review
Requires a person to monitor or review footage
AI camera + alert (proposed)
Can classify selected objects and notify the
farmer
Needs suitable data, power, calibration and field
testing
2.7 Identified Gap
A useful system should do more than detect movement. It should attempt to distinguish relevant animal classes,
reduce unnecessary alerts, communicate clearly with the farmer and operate within practical limits such as
power, connectivity and weather. The proposed project focuses on combining these functions in a small,
understandable prototype.
2.8 Design Considerations from the Review

Use local examples when preparing or validating the dataset.

Keep the camera view stable and cover the intended region.

Set alert thresholds through testing rather than choosing them arbitrarily.

Provide a way to review or dismiss an alert.

Prefer local processing where internet access is unreliable.

Evaluate the effect of lights or sounds on people, livestock and nearby wildlife before use.
PDF Page 12
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  12
CHAPTER 3 – PROPOSED SYSTEM
3.1 System Overview
The proposed system monitors a defined section of a crop field. A camera captures frames at selected intervals
or continuously. The processing unit sends each frame to the detection model. If a relevant animal is detected
with sufficient confidence inside the configured region, the decision module creates an event and activates the
selected alert channel.
3.2 Main Modules
Module
Function
Image capture
Obtains night-time images or video from the field camera.
Pre-processing
Resizes or prepares frames in the format required by the model.
Animal detection
Predicts object class, bounding box and confidence score.
Region and threshold check
Checks whether the detection is relevant to the monitored field
zone.
Alert manager
Prevents repeated alert flooding and selects the notification
channel.
Event logger
Stores event time, class label and optional image reference.
Farmer interface
Displays or communicates the alert for human review.
3.3 Proposed Block Diagram
[ Night-Vision Camera ]  →  [ Processing Unit ]  →  [ AI Detection Model ]
↓
[ Region / Confidence Check ]  →  [ Alert Manager ]  →  [ Farmer Notification ]
↓
[ Event Log / Review ]
Figure 3.1: Conceptual block diagram of the proposed system.
PDF Page 13
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  13
3.4 System Workflow
1.
Start the system and load the camera configuration and detection model.
2.
Capture a frame from the camera.
3.
Check whether the frame is usable; if it is too dark or blurred, record a camera-quality warning.
4.
Pass the frame to the object-detection model.
5.
Read the predicted class, bounding box and confidence score for each detected object.
6.
Check whether a selected animal class appears within the monitored region.
7.
Apply the configured confidence threshold and repeat-detection rule.
8.
If the detection passes the checks, create an event with a timestamp.
9.
Send a notification to the farmer and activate only the configured, non-injurious local indicator if enabled.
10. Continue monitoring and allow the farmer to review the event.
CAMERA INPUT → FRAME CHECK → AI DETECTION → DECISION → ALERT → EVENT LOG
Figure 3.2: Night-time monitoring workflow.
3.5 Farmer Interaction
The farmer should receive a short, understandable message containing the alert time, detected class and camera
zone. If an image is attached, it should be accessible only to authorized users. The farmer can acknowledge the
alert, inspect the field safely and record whether the alert was correct. The system should not automatically take
actions that could injure animals or people.
3.6 Operating Modes

Monitoring mode: camera frames are analysed and events are logged.

Alert mode: a relevant detection has passed the decision checks.

Review mode: the farmer views recent alerts and marks them as confirmed or false.

Maintenance mode: the camera, power supply, storage and network connection are checked.
PDF Page 14
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  14
3.7 Animal Detection Logic
The object-detection model produces candidate detections. Each detection may include a class label, a
confidence value and a bounding box. The project should begin with a small set of locally relevant classes
instead of attempting to recognize every animal.
3.7.1 Confidence Threshold
A confidence threshold is used to filter weak predictions. A low threshold may increase missed-noise alerts,
while a high threshold may reject genuine animals. The team should compare several threshold settings using
labelled validation images and choose a value based on observed results.
3.7.2 Region of Interest
A region of interest (ROI) defines the part of the image that corresponds to the crop area or field boundary.
Detections outside the ROI can be ignored or logged separately. The ROI should be configured after the camera
is installed and its field of view is checked.
3.7.3 Repeat Detection
A single frame may contain a temporary or unclear prediction. The alert manager can require the same class to
be detected in more than one nearby frame before sending an alert. This can reduce repeated false alarms, but
the rule must be tuned so that it does not delay an important notification.
3.7.4 Conceptual Pseudocode
load_detection_model()
configure_camera()
configure_roi()
while monitoring_is_enabled:
frame = camera.capture()
if frame_is_usable(frame):
detections = model.predict(frame)
relevant = filter_by_class_roi_and_confidence(detections)
if repeat_detection_check(relevant):
event = create_timestamped_event(relevant)
save_event(event)
notify_farmer(event)
else:
record_camera_quality_warning()
The pseudocode describes the decision sequence only. Actual function names and interfaces depend on the
selected hardware and software libraries.
PDF Page 15
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  15
CHAPTER 4 – HARDWARE AND SOFTWARE REQUIREMENTS
4.1 Hardware Requirements
Component
Purpose
Selection notes
Low-light / IR camera
Captures images during night hours
Choose based on field range, resolution and
night visibility.
Processing unit
Runs the detection model and alert logic
A laptop may be used for an initial demo; an
edge board can be considered later.
Power supply
Powers camera and processing unit
Use a suitable rated supply and protected
outdoor installation.
Connectivity module
Sends alerts when remote notification is
required
Wi-Fi or mobile connectivity depends on site
coverage.
Local indicator
Provides an on-site status or alert
Use a modest, non-injurious indicator such as
an LED or controlled buzzer.
Enclosure and mounting
Protects and positions the electronics
Use weather-resistant housing and stable
mounting.
4.2 Optional Components

Infrared illumination compatible with the camera, where required.

Memory card or local storage for event logs.

Battery backup or a suitable solar power arrangement after power-budget calculation.

A simple display or mobile dashboard for reviewing alerts.
4.3 Hardware Safety
Outdoor electrical equipment must be installed in a suitable enclosure and protected from rain, dust and
accidental contact. The team should use correctly rated power adapters, avoid exposed conductors and obtain
guidance from a faculty member before connecting hardware. Any installation in a working farm should be
approved by the landowner.
PDF Page 16
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  16
4.4 Software Requirements
Software / Tool
Purpose
Python
Programming language for the prototype logic.
OpenCV
Camera capture and basic image processing.
YOLO-family detector
Object detection for selected animal categories, subject to model
and license selection.
Model annotation tool
Labels images with animal classes and bounding boxes.
Notification service
Sends an alert through an available and authorized channel.
CSV / SQLite
Stores timestamps, labels and event status for review.
IDE / notebook
Supports development, debugging and demonstration.
4.5 Software Design Principles

Keep camera capture, detection, alerting and logging as separate modules.

Use configuration values for camera source, class names, ROI and confidence threshold.

Handle camera disconnection and processing errors without crashing silently.

Do not store more video than required for the project demonstration.

Restrict access to captured images and remove test data when it is no longer needed.

Record model version and configuration so that test results can be reproduced.
4.6 Connectivity and Offline Operation
Internet access may not be reliable in all agricultural locations. The core detection process should therefore be
capable of running locally when the selected processing hardware supports it. Remote alerts can be treated as an
additional feature. If the network is unavailable, the system should save the event locally and send it when
connectivity returns, if this feature is implemented.
PDF Page 17
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  17
CHAPTER 5 – SYSTEM IMPLEMENTATION
5.1 Dataset Preparation
The quality of an object-detection system depends on the examples used to train or validate it. The team should
identify the animal categories relevant to the chosen crop and region, then collect or obtain images that can be
used legally and ethically.
11. List the target animal categories after discussing the local problem with a farmer or mentor.
12. Collect images from permitted sources or capture sample images with consent.
13. Include variation in distance, angle, background, partial visibility and lighting.
14. Remove duplicate, corrupted or irrelevant images.
15. Annotate each target animal with a bounding box and a consistent class label.
16. Split the dataset into training, validation and test sets without placing near-duplicate frames across the splits.
17. Review annotations and document the dataset source and class counts.
5.2 Night-Time Image Considerations
Night images may contain noise, motion blur, glare, shadows and low contrast. The dataset should include
representative night-time conditions. If the team uses infrared imagery, the training and test images should
reflect the camera type used by the prototype. Daytime images alone are not sufficient to demonstrate night-time
performance.
Image collection → Quality check → Annotation → Dataset split → Model evaluation
Figure 5.1: Dataset preparation pipeline.
PDF Page 18
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  18
5.3 Model Configuration and Evaluation
The team may begin with a pre-trained object-detection model and fine-tune it only if an appropriately labelled
dataset and computing resources are available. The selected model, version, input size, class list and confidence
threshold should be documented. A pre-trained model must not be assumed to recognize the exact local animal
classes reliably without evaluation.
5.4 Camera Integration
The camera module should be tested independently before connecting the AI model. The team should verify
focus, night visibility, frame rate, camera angle and stability. The camera must cover the intended crop zone
without unnecessarily recording neighbouring homes or public spaces.
5.5 Alert Integration
The alert manager receives validated detections and sends a concise notification. A local LED can indicate
system status, while a buzzer may be used briefly for a demonstration if appropriate. A remote alert can be
implemented through an approved messaging or dashboard service. Alert repetition should be limited so that the
farmer is not overwhelmed.
5.6 Prototype Installation Concept
[Protected camera mount]
↓ field view
[Crop rows / selected monitoring zone]
↓ local cable or network
[Processing unit in protected enclosure]
↓
[Farmer phone / local indicator]
Figure 5.2: Conceptual installation arrangement. The final mounting position must be selected after a site
assessment.
PDF Page 19
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  19
5.7 Module Integration
After individual testing, the camera, detection, decision, alert and logging modules are connected. Integration
should be carried out in stages so that errors can be traced to a specific module.
Stage
Integration activity
Verification
1
Camera with processing unit
Frames are received consistently.
2
Camera frames with model
Model accepts frames and returns predictions.
3
Predictions with ROI and threshold logic
Only relevant detections are selected.
4
Decision logic with event logger
Events include correct time and label.
5
Event logger with notification
Farmer receives a clear test alert.
6
Complete prototype
End-to-end demonstration works under
documented conditions.
5.8 Error Handling

If the camera is disconnected, display or log a camera error.

If the model fails to load, stop alert processing and show a clear status.

If the network is unavailable, retain the event locally where possible.

If storage is full, notify the operator and avoid silent data loss.

If repeated detections occur, apply the configured alert cooldown.
5.9 Data and Privacy
The camera should be directed only at the relevant field area. The project team should obtain permission before
recording on private land. Images should be stored securely, access should be limited to the project team or
authorized farmer, and unnecessary footage should be deleted. The report should use sample images or
consented images only.
PDF Page 20
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  20
CHAPTER 6 – TESTING AND EXPECTED RESULTS
6.1 Testing Strategy
Testing should progress from individual module checks to end-to-end prototype trials. A controlled test can use
sample images or staged demonstrations without disturbing wildlife. Any real outdoor trial should be conducted
with landowner permission and should not attract, chase or expose animals to risk.
Test ID
Test case
Expected behaviour
T01
Camera operates in low light
Usable frames are captured or a quality warning
is shown.
T02
Target animal appears in sample image
Model returns a candidate detection for
evaluation.
T03
Non-target object appears
System avoids raising a target-animal alert
where possible.
T04
Detection is outside the ROI
Detection is ignored or separately logged.
T05
Confidence is below threshold
No farmer alert is sent.
T06
Same detection repeats
Alert cooldown prevents excessive
notifications.
T07
Network is unavailable
Local event is retained if offline logging is
implemented.
T08
Camera is disconnected
System reports a camera fault.
6.2 Performance Measures

Precision: proportion of predicted target detections that are correct.

Recall: proportion of actual target objects that the model detects.

False alert rate: number of incorrect alerts during a defined test period.

Missed detection rate: number of target appearances not detected.

Alert delay: time between a valid detection and notification.

Availability: proportion of planned monitoring time during which the system operates.
PDF Page 21
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  21
6.3 Result Recording Format
The following table is a template for recording actual test observations. The team should fill it only after running
the prototype. Do not enter estimated values as measured results.
Test ID
Trials
Correct detections
False alerts
Notes
T01
__
T02
__
T03
__
T04
__
T05
__
T06
__
6.4 Expected Outcome
If the camera, model and alert logic are configured appropriately, the prototype is expected to demonstrate the
sequence of capturing a night-time image, detecting a selected animal class, checking the monitored region and
notifying the farmer. The practical usefulness of the system will depend on measured detection performance,
camera coverage, power reliability and the local conditions.
6.5 Interpretation
A successful software demonstration does not by itself prove that crop loss will be reduced in a real farm. Field
effectiveness requires longer observation, comparison with the usual monitoring method, farmer feedback and
review of false alerts. The team should report both successful cases and failure cases.
PDF Page 22
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  22
CHAPTER 7 – ADVANTAGES, LIMITATIONS AND SAFETY
7.1 Advantages

Provides visual monitoring during hours when direct observation may be difficult.

Can identify selected animal categories instead of responding to every movement.

Can notify the farmer soon after a relevant detection.

Creates a time-based event record for review.

Can be designed in modules and expanded after prototype validation.

Supports human decision-making rather than replacing it.
7.2 Limitations

Low light, rain, fog, dust, vegetation and camera shake may reduce image quality.

An AI model may confuse visually similar animals or miss partially hidden objects.

New animal categories require suitable labelled data and evaluation.

Power failure or poor connectivity may interrupt monitoring or remote alerts.

Outdoor equipment requires protection and maintenance.

False alarms may reduce user trust if thresholds and repeat rules are not tuned.
7.3 Safety and Ethical Considerations
The project is designed for detection and notification, not harm. Any optional deterrent must be non-injurious,
brief, locally appropriate and reviewed with a faculty mentor and relevant local guidance. The system must not
use poison, traps, projectiles, electric shocks or methods intended to injure animals. It should not block animal
movement routes or create risks for people, livestock or nearby residents.
The farmer should remain in control of any response. Alerts should not encourage unsafe night-time
confrontation with wildlife. If a potentially dangerous animal is detected, the farmer should follow local
authorities' or wildlife professionals' guidance rather than approaching it.
PDF Page 23
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  23
CHAPTER 8 – CONCLUSION AND FUTURE SCOPE
8.1 Conclusion
This project report presents an AI-based smart night-time crop protection system for the problem statement
AG04 – Animals that destroy crops at night. The proposed design combines a low-light camera, an AI object-
detection model, a decision module and a farmer alert mechanism. Its purpose is to provide timely information
about possible animal presence in a selected crop-field area.
The report has described the problem background, objectives, existing approaches, system architecture,
hardware and software requirements, dataset preparation, model integration, testing strategy and safety
considerations. The system is intended as a decision-support tool. Its real-world value must be established
through controlled testing and farmer feedback, and no unverified accuracy or crop-loss reduction is claimed in
this report.
8.2 Future Enhancements

Train and validate a model using a larger, locally relevant night-time dataset.

Add multiple cameras to cover larger or irregular field boundaries.

Use solar power with a correctly calculated energy budget where suitable.

Provide a farmer dashboard showing event history and camera health.

Add offline-first storage and delayed synchronization when connectivity returns.

Evaluate low-power edge AI hardware to reduce dependence on a laptop.

Conduct a supervised field study to measure false alerts, missed detections and farmer usability.

Work with agricultural and wildlife experts to ensure the system is appropriate for the local ecosystem.
8.3 Final Note
The proposed system aims to combine practical agricultural needs with responsible use of AI. A reliable
solution should be affordable, maintainable, understandable to farmers and safe for both people and animals.
PDF Page 24
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  24
REFERENCES
1. Ultralytics. “Ultralytics YOLO Documentation.” https://docs.ultralytics.com/ (accessed December 2026).
2. OpenCV. “OpenCV Documentation.” https://docs.opencv.org/ (accessed December 2026).
3. Python Software Foundation. “Python Documentation.” https://docs.python.org/3/ (accessed December
   2026).
4. Arduino. “Arduino Documentation.” https://docs.arduino.cc/ (accessed December 2026).
5. Raspberry Pi Ltd. “Raspberry Pi Documentation.” https://www.raspberrypi.com/documentation/ (accessed
   December 2026).
6. Food and Agriculture Organization of the United Nations (FAO). Resources on sustainable agriculture and
   human–wildlife interactions. https://www.fao.org/ (accessed December 2026).
7. United Nations. “Sustainable Development Goals.” https://sdgs.un.org/goals (accessed December 2026).
8. Project team dataset, design notes and prototype test records. To be completed and cited after the team
   conducts its own work.
   Note: The team should add the exact model version, dataset source, hardware datasheets and any research papers
   actually consulted during implementation. References should not be listed as though they were used if they were
   not consulted.
PDF Page 25
AI-BASED SMART NIGHT-TIME CROP PROTECTION SYSTEM
KPR Institute of Engineering and Technology  |  25
APPENDIX A – SAMPLE EVENT LOG
The event log below shows the recommended fields. The entries are examples of the format only and are not
real detections.
Event ID
Date / Time
Camera Zone
Predicted Class
Confidence
Review Status
E001
YYYY-MM-DD
HH:MM
North boundary
Example class
—
Pending
E002
YYYY-MM-DD
HH:MM
East boundary
Example class
—
Confirmed / False
E003
YYYY-MM-DD
HH:MM
South boundary
Example class
—
Pending
APPENDIX B – DEMONSTRATION CHECKLIST

Camera is securely mounted and aimed at the approved field zone.

Power supply and enclosure are checked by a responsible person.

Detection model and class list are loaded.

Sample images are ready for a controlled demonstration.

Alert channel is tested using a harmless test notification.

Event log is saved and can be reviewed.

Team explains false positives, false negatives and limitations.

No harmful deterrent or unsafe wildlife interaction is included.
APPENDIX C – TEAM CONTRIBUTION RECORD
Team Member
Suggested contribution area
Confirmation
Dhaneshvara
Problem analysis and report coordination
Kayalvizhi S
Dataset review and documentation
Mari Selvi S
System workflow and testing plan
Vimalraj K
AI detection logic and software integration
Praisenimmanuel S
Hardware planning and presentation
The contribution areas above are a suggested allocation for planning. The team should edit them to reflect the
work actually completed by each member.
