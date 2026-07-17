#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

class WorkshopTool {
private:
    string toolID;
    string toolName;
    string category;
    string borrowerName;
    string studentID;
    int quantityAvailable;
    int daysBorrowed;
    string returned;
    string condition;
    string status;

public:
    // Function to capture input
    void setToolDetails() {
        cout << "Tool ID: ";
        cin >> toolID;
        cin.ignore();
        cout << "Tool Name: ";
        getline(cin, toolName);
        cout << "Category: ";
        getline(cin, category);
        cout << "Quantity Available: ";
        cin >> quantityAvailable;
        cin.ignore();
        cout << "Borrower Name: ";
        getline(cin, borrowerName);
        cout << "Student ID: ";
        getline(cin, studentID);
        cout << "Days Borrowed: ";
        cin >> daysBorrowed;
        cout << "Returned? (Yes/No): ";
        cin >> returned;
        cout << "Condition (Good/Damaged): ";
        cin >> condition;
    }

    // Function to evaluate status based on decision rules
    void checkToolStatus() {
        if (quantityAvailable < 0 || daysBorrowed < 0) {
            status = "Invalid Record";
        }
        else if (condition == "Damaged") {
            status = "Damaged Tool";
        }
        else if (returned == "Yes" && condition == "Good") {
            status = "Available";
        }
        else if (returned == "No" && daysBorrowed <= 7) {
            status = "Borrowed";
        }
        else if (returned == "No" && daysBorrowed > 7) {
            status = "Return Overdue";
        }
        else {
            status = "Unknown Status";
        }
    }

    // Function to display to console
    void displayToolReport() const {
        cout << "Tool ID: " << toolID << "\n";
        cout << "Tool Name: " << toolName << "\n";
        cout << "Category: " << category << "\n";
        cout << "Quantity Available: " << quantityAvailable << "\n";
        cout << "Borrower Name: " << borrowerName << "\n";
        cout << "Student ID: " << studentID << "\n";
        cout << "Days Borrowed: " << daysBorrowed << "\n";
        cout << "Returned? " << returned << "\n";
        cout << "Condition: " << condition << "\n";
        cout << "Status: " << status << "\n";
    }

    // Function to save to file
    void saveToolReport(ofstream& outFile) const {
        outFile << "Tool ID: " << toolID << "\n";
        outFile << "Tool Name: " << toolName << "\n";
        outFile << "Category: " << category << "\n";
        outFile << "Quantity Available: " << quantityAvailable << "\n";
        outFile << "Borrower Name: " << borrowerName << "\n";
        outFile << "Student ID: " << studentID << "\n";
        outFile << "Days Borrowed: " << daysBorrowed << "\n";
        outFile << "Returned? " << returned << "\n";
        outFile << "Condition: " << condition << "\n";
        outFile << "Status: " << status << "\n";
    }

    string getStatus() const {
        return status;
    }
};

int main() {
    int numRecords;
    cout << "WORKSHOP TOOL INVENTORY AND BORROWING SYSTEM\n";
    cout << "Enter number of tool records: ";
    cin >> numRecords;

    vector<WorkshopTool> tools(numRecords);

    int totalAvailable = 0, totalBorrowed = 0, totalOverdue = 0, totalDamaged = 0;

    ofstream outFile("workshop_tool_report.txt");

    if (!outFile) {
        cerr << "Error creating file!" << endl;
        return 1;
    }

    outFile << "WORKSHOP TOOL INVENTORY AND BORROWING SYSTEM\n";
    outFile << "Enter number of tool records: " << numRecords << "\n\n";

    for (int i = 0; i < numRecords; i++) {
        cout << "\n--- Tool Record " << (i + 1) << " ---\n";
        tools[i].setToolDetails();
        tools[i].checkToolStatus();

        outFile << "Tool Record " << (i + 1) << "\n";

        // Update summary counts
        string currentStatus = tools[i].getStatus();
        if (currentStatus == "Available") totalAvailable++;
        else if (currentStatus == "Borrowed") totalBorrowed++;
        else if (currentStatus == "Return Overdue") totalOverdue++;
        else if (currentStatus == "Damaged Tool") totalDamaged++;
    }

    cout << "\n=========================================\n";
    for (int i = 0; i < numRecords; i++) {
        cout << "Tool Record " << (i + 1) << "\n";
        tools[i].displayToolReport();
        cout << "-----------------------------------------\n";

        tools[i].saveToolReport(outFile);
        outFile << "\n";
    }

    cout << "Total Available Tools: " << totalAvailable << "\n";
    cout << "Total Borrowed Tools: " << totalBorrowed << "\n";
    cout << "Total Overdue Tools: " << totalOverdue << "\n";
    cout << "Total Damaged Tools: " << totalDamaged << "\n";
    cout << "Report saved successfully as workshop_tool_report.txt\n";

    outFile << "Total Available Tools: " << totalAvailable << "\n";
    outFile << "Total Borrowed Tools: " << totalBorrowed << "\n";
    outFile << "Total Overdue Tools: " << totalOverdue << "\n";
    outFile << "Total Damaged Tools: " << totalDamaged << "\n";

    outFile.close();

    return 0;
}
