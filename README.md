📌 Overview
# Ticket Events
A console-based Event Ticket Management System written in C++, designed to simulate a real-world ticketing platform. The program allows users to manage profiles, create and modify events, and sell tickets with validation and error handling.
This project demonstrates object-oriented programming, data structures, and application logic in C++.

The application allows an Organizer to create and manage events, define ticket types, sell tickets, and generate detailed sales reports. The system supports both virtual and venue-based events and is built with extensibility in mind.

-------------------------------------------------------------

🚀 Features

👤 Organizer Management 
- Create and manage an organizer profile
- Update password securely
- Display organizer profile information
- 
📅 Event Management
- Create events (Virtual or Venue)
- Modify event details (name, description, rating)
- Display all events or a specific event
- Delete events
- Supports polymorphism via a base Event class

🎫 Ticketing System

- Add multiple ticket types per event:
- General
- VIP
- Student
- Assign price and capacity per ticket type
- Sell tickets by ticket type
- Automatically track remaining capacity
  
📊 Sales Reporting

- Generate per-event sales reports
- Displays:
- Tickets sold per type
- Revenue per ticket type
- Total revenue
- Designed with structured data models for easy future export (CSV / file output)

🧠 Data Structures & Design

- Custom LinkedBag data structure for event storage
- std::shared_ptr for safe memory management
- Rule of Three implemented where appropriate
- Clear separation of .h and .cpp files

🛠️ Technologies Used

- C++ (C++17 compatible)
- Standard Template Library (STL)
- Smart pointers (std::shared_ptr)
- Object-Oriented Programming principles

▶️ How to Compile & Run (Tested using g++ on Linux / macOS environments.)

g++ *.cpp -o prog

./prog

🧪 Example Workflow

1. Create an organizer profile
2. Create a new event (Virtual or Venue)
3. Add ticket types with price and capacity
4. Sell tickets
5. View ticket availability
6. Generate sales reports
7. Log out

👩‍💻 Author

Rubi Torres

Computer Science Student 

GitHub: rubitorres03
