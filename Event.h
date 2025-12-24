#include <vector>
#ifndef EVENT_H
#define EVENT_H

	#include <iostream>
	#include <string>

// To DO: define the class Event with the necessary functions' prototypes and data fields


	enum class TicketType {					//just added
		GENERAL,
		VIP,
		STUDENT
	};

	struct TicketTypeInfo {					//just added
		TicketType type;
		double price;
		int capacity;
		int sold;
	};

	class Event{
	protected:
	std::string name;
	std::string description;
	int rating;
	int soldTicketsCount;
	std::vector<TicketTypeInfo> ticketTypes;

	public:
	Event();
	Event(const std::string& name, const std::string& description, int rating, int soldTicketsCount);
	virtual ~Event(); //destructor 

	Event(const Event& otherEvent); //copy constructor

	Event& operator=(const Event& otherEvent); //assignment operator

	void setName(const std::string& name);
	std::string getName() const;

	void setDescription(const std::string& description);
	std::string getDescription() const;

	void setRating(int rating);
	int getRating() const;

	int getSoldTicketsCount() const;
	void setSoldTicketsCount(int count);

	//Functions that Event should have
	void display() const;
	virtual bool modify();
	virtual bool sell(int quantity);
	//ticket type & pricing functions
	bool addTicketTypeToEvent(TicketType type, double price, int capacity);
	bool sellTicketType(TicketType type, int quantity);
	void displayTicketTypes() const;


	// This is a function that allows you to compare two events based on their name.
	// You may directly include it in your class definition.
	// You don't need to modify it but will have to put it inside your class.
	// Operator overloading function prototype:
	bool operator==(const Event& otherEvent) const;
	};
	
#endif

