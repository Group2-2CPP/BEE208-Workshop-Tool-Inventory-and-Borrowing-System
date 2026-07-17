Algorithm: Workshop Tool Management System 
1.	Start the program.
2.	Declare a list/array to store tool objects.
3.	Open [tools.txt] file.
4.	If file exists, read all records and load them into the list. Else start with an empty list.
5.	Display the main menu: 
*Add Tool
*View All Tools
*Borrow Tool
*Return Tool
*Search Tool
*Exist
6.Input user’s menu choice.
7.If choice=1:
a. Input Tool ID, Tool Name, Quantity, and Condition.
b. Create a new tool object with the input details.
c. Add the new tool object to the tool list.
d. Display “Tool added successfully”.
8.If choice=2:
a. Display headings: ID, Name, Quantity, Condition.
b. For each tool in the tool list, display its details in tabular form.
c. If the list is empty, display “No tools available”.
9.If choice=3:
a. Input Tool ID to borrow.
b. Search the tool list for the tool with the matching ID.
c. If Tool is found:
*If tool quantity is greater than 0:
- Decrease the tool quantity by 1
- Display “Tool borrow successfully”.
*Else display “Tool is out of stock”.
d. If Tool is found, display “Tool ID not found”.
10. If choice =4:
a. Input Tool ID to return.
b. Searching the tool list for a tool with the matching ID.
c. If tool is found:
- Increase the tool quantity by 1.
- Display “Tool returned successfully”.
d. If tool is not found, display “Tool ID not found”.
11. If choice =5:
a. Input Tool name to search.
b. Search the tool list for tools with the matching name.
c. If the tool is found, display its details.
d. If no tool is found, display “Tool not found”.
12. If choice =6:
a. Open [tools.txt] file for writing.
b. Write all tool details from the list into the file.
c. Close the file.
d. Display “Data saved. Exiting program”.
e. Stop the program.
13. If choice is not between [1] and [6], display “invalid choice”.
14. Go back to step 5.
15. End.