PSEUDOCODE: ELECTRICAL LOAD MANAGEMENT SYSTEM

START

    // Declare variables
    DECLARE applianceName AS STRING
    DECLARE powerRating AS REAL
    DECLARE quantity AS INTEGER
    DECLARE applianceLoad AS REAL
    DECLARE totalLoad AS REAL
    DECLARE safeLimit AS REAL
    DECLARE numberOfAppliances AS INTEGER
    DECLARE choice AS CHARACTER
    DECLARE loadReportFile AS FILE

    SET totalLoad = 0
    SET safeLimit = 5000   // example safe limit in watts

    DISPLAY "ELECTRICAL LOAD MANAGEMENT SYSTEM"

    // Input, Process, and Loop
    REPEAT
        DISPLAY "Enter appliance name: "
        INPUT applianceName

        REPEAT
            DISPLAY "Enter power rating (watts): "
            INPUT powerRating
            IF powerRating <= 0 THEN
                DISPLAY "Invalid power rating. Enter a positive value."
            END IF
        UNTIL powerRating > 0

        REPEAT
            DISPLAY "Enter quantity: "
            INPUT quantity
            IF quantity <= 0 THEN
                DISPLAY "Invalid quantity. Enter a positive value."
            END IF
        UNTIL quantity > 0

        // Calculate load for this appliance
        SET applianceLoad = powerRating * quantity
        SET totalLoad = totalLoad + applianceLoad

        DISPLAY "Appliance Load: ", applianceLoad, " watts"

        DISPLAY "Add another appliance? (Y/N): "
        INPUT choice

    UNTIL choice = 'N' OR choice = 'n'

    // Decision logic - check total load
    DISPLAY "TOTAL LOAD = ", totalLoad, " watts"

    IF totalLoad > safeLimit THEN
        DISPLAY "WARNING: Load is OVERLOADED. Exceeds safe limit of ", safeLimit, " watts"
    ELSE
        DISPLAY "Load is SAFE"
    END IF

    // Save report to file
    OPEN loadReportFile AS "load_report.txt" FOR WRITING
    WRITE "ELECTRICAL LOAD REPORT" TO loadReportFile
    WRITE "Total Load: ", totalLoad, " watts" TO loadReportFile
    IF totalLoad > safeLimit THEN
        WRITE "Status: OVERLOADED" TO loadReportFile
    ELSE
        WRITE "Status: SAFE" TO loadReportFile
    END IF
    CLOSE loadReportFile

    DISPLAY "Report saved to load_report.txt"
    DISPLAY "Programme End"

STOP