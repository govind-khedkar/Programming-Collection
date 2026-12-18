\# Java Servlet \& JDBC Application



A web-based Login and Registration application developed using Java Servlets, JSP, JDBC, and MySQL.



\## Features



\- User registration with username and password.

\- Login validation using database records.

\- Duplicate username checking.

\- Store and retrieve user details from MySQL.

\- JSP pages for login, registration, and home.

\- Servlet-based request handling.



\## Technologies Used



\- Java

\- Java Servlets

\- JSP

\- JDBC

\- MySQL

\- HTML



\## Project Structure



```text

Java-Servlet-JDBC/

├── jsp/

│   ├── home.jsp

│   ├── login.jsp

│   └── register.jsp

└── WEB-INF/

&#x20;   ├── classes/

&#x20;   ├── lib/

&#x20;   ├── src/

&#x20;   └── web.xml

```



\## Application Components



\- `WelcomeServlet`: Redirects users to the login page.

\- `LoginServlet`: Handles login requests.

\- `RegisterServlet`: Handles registration requests.

\- `LoginService`: Validates user credentials.

\- `RegisterService`: Handles user registration.

\- `DAO`: Performs database operations.

\- `User`: Represents user information.



\## Database Configuration



The application uses a MySQL database named `lms` and a table named `users`.



Configure the database connection details in `WEB-INF/src/DAO.java` before running the application.



\## Running the Application



1\. Install Java and MySQL.

2\. Set up a compatible Java Servlet container.

3\. Create the required database and users table.

4\. Configure the database connection.

5\. Deploy the application to the servlet container.

6\. Open the application in a browser.



\## Purpose



Developed as an academic project to practise Java web development, Servlets, JSP, JDBC, database operations, and request handling.

