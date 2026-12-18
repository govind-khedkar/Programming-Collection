\# Flask Library Management System



A simple Library Management System developed using Python Flask and PostgreSQL.



\## Features



\- Display books stored in the database.

\- Submit book requests using student name, PRN, and book ID.

\- View all submitted book requests.

\- Retrieve book and request details using SQL JOIN operations.



\## Technologies Used



\- Python

\- Flask

\- PostgreSQL

\- Psycopg2

\- HTML



\## Project Structure



```text

Flask-Library-Management/

├── app.py

├── table.sql

└── templates/

&#x20;   ├── books.html

&#x20;   └── requests.html

```



\## Database Setup



1\. Create a PostgreSQL database named `AIML\_LIB`.

2\. Execute the SQL statements in `table.sql` to create the required tables.

3\. Configure your PostgreSQL connection details in `app.py`.



\## Installation



Install the required Python packages:



```bash

pip install Flask psycopg2-binary

```



\## Run the Application



```bash

python app.py

```



Open your browser and visit:



```text

http://127.0.0.1:5000/

```



\## Purpose



This project was developed as an academic project to practise Python web development, Flask routing, PostgreSQL database connectivity, and SQL operations.

