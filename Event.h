#ifndef EVENT_H
#define EVENT_H

#include <iostream>
#include <string>
#include <vector>
/*
 * @brief Base class for all events
 */

 // ------------------Ticket Type Data Models------------------
	enum class TicketType {					
		GENERAL,
		VIP,
		STUDENT
	};

	struct TicketTypeInfo {				
		TicketType type;
		double price;
		int capacity;
		int sold;
		
	};

	// ------------------Sales Report Data Models------------------
	struct TicketTypeReport {
		TicketType type;
		int sold;
		int capacity;
		double revenue;
	};

	struct EventSalesReport {
		std::string eventName;
		double totalRevenue;
		int totalTicketsSold;
		std::vector<TicketTypeReport> ticketReports;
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

	EventSalesReport generateSalesReport() const;
	
	void displaySalesReport() const;

	/*
	* @brief Overloaded operator to compare two events based on their name.
	* @param otherEvent The other event to compare with.
	* @return true if the events are equal, false otherwise.
	*/
	bool operator==(const Event& otherEvent) const;
	};
	
#endif

