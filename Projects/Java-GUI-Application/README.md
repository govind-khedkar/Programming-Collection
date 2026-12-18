\# Java GUI Applications



A collection of two Java desktop applications developed using Java Swing.



\## Applications



\### 1. Student Registration



A GUI-based student registration application.



Features:

\- Accept username and password.

\- Register student details through a service layer.

\- Store registration data in MySQL using JDBC.

\- Includes DAO implementations for database and file storage.



Technologies:

\- Java

\- Java Swing

\- JDBC

\- MySQL



Database setup:

\- Execute `Registration/school\_database.sql` to create the database and student table.

\- Configure your MySQL connection details before running the application.



\### 2. Village Welcome Page



A simple Java Swing application with a visitor login interface.



Features:

\- Visitor name, email and password fields.

\- Login and New User buttons.

\- Displays confirmation dialog messages.



Technologies:

\- Java

\- Java Swing

\- AWT



\## Project Structure



```text

Java-GUI-Application/

├── Registration/

│   ├── Main.java

│   ├── RegistarationFrame.java

│   ├── RegistarationService.java

│   ├── DataAccessObject.java

│   ├── DatabaseDAO.java

│   ├── FileDAO.java

│   └── school\_database.sql

└── VillageWelcomePage/

&#x20;   ├── Main.java

&#x20;   └── Village.java

```



\## Purpose



Developed as academic projects to practise Java programming, GUI development, event handling, database connectivity, and basic application architecture.

