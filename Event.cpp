   #include <iostream>
   #include <string>
   #include <vector>
   #include "Event.h"
// TO DO: function implementations

   Event::Event() : name(""), description(""), rating(0), soldTicketsCount(0){}


   Event::Event(const std::string& name, const std::string& description, int rating, int soldTicketsCount) :
   name(name), description(description),rating(rating), soldTicketsCount(soldTicketsCount){}

   Event::~Event(){     //destructor
      std::cout << "Event: " << name <<std::endl;
   }

   Event::Event(const Event& otherEvent)     //copy constructor
   : name(otherEvent.name),
     description(otherEvent.description),
     rating(otherEvent.rating),
     soldTicketsCount(otherEvent.soldTicketsCount),
     ticketTypes(otherEvent.ticketTypes) {
      std::cout << "Event copied: " << name << std::endl;
   }

   Event& Event::operator=(const Event& otherEvent) {    //assignment operator
      if (this != &otherEvent) {
         name = otherEvent.name;
         description = otherEvent.description;
         rating = otherEvent.rating;
         soldTicketsCount = otherEvent.soldTicketsCount;
         ticketTypes = otherEvent.ticketTypes;
      }
      std::cout << "Event assigned: " << name << std::endl;
      return *this;
   }
   
   void Event::setName(const std::string& name){
      this->name = name;
   }

   std::string Event::getName() const{
      return this->name;
   }

   void Event::setDescription(const std::string& description){
      this->description = description;
   }


   std::string Event::getDescription() const{
      return this->description;
   }

   void Event::setRating(int rating) {
      this->rating = rating;
   }

   int Event::getRating() const {
      return this->rating;
   }

   int Event::getSoldTicketsCount() const{
      return this->soldTicketsCount;
   }

   void Event::setSoldTicketsCount(int count){
      this->soldTicketsCount = count;
   }

   void Event::display() const {
      std::cout << "Event name: " << name << std::endl;
      std::cout << "Description: " << description << std::endl;
      std::cout << "Rating: " << rating << std::endl;
      std::cout << "Tickets sold: " << soldTicketsCount << std::endl;
      //std:: cout <<"Ticket Types: " << ticketTypes << std::endl; 
      displayTicketTypes();
   }

   bool Event::modify(){
      std::string newValue;
      int newRating;
      
      
      std::cout << "Modify event: " << name << std::endl;
      std::cin.ignore();
      std::cout << "Enter new name for event: ";
      std::getline(std::cin, newValue);
      if (!newValue.empty()) setName(newValue);
   
      std::cout << "Enter new description: ";
      std::getline(std::cin, newValue);
      if (!newValue.empty()) setDescription(newValue); 

      std::cout << "Enter new rating: ";
      std::cin >> newRating;
      if(!newValue.empty()) setRating(newRating);

      return true;
   }

   bool Event::sell(int quantity) {
      if(quantity <= 0 ){
         return false;
      } else {
         soldTicketsCount += quantity;
         return true;
      }
   }

   bool Event::addTicketTypeToEvent(TicketType type, double price, int capacity) {   //just added
      TicketTypeInfo info;
      info.type = type;
      info.price = price;
      info.capacity = capacity;
      info.sold = 0;

      ticketTypes.push_back (info);
      return true;
   }


   bool Event::sellTicketType(TicketType type, int quantity) {                //just added
      if (quantity <= 0) 
      return false;

      for (auto& t : ticketTypes)
      if (t.type == type) {
         if(t.sold + quantity <= t.capacity) {
            t.sold += quantity;
            soldTicketsCount += quantity;
            return true;
         }
         return false;     //not enough tickets 
      }
      return false;    //ticket type not found

   }

   void Event:: displayTicketTypes() const {          //just added
      for (const auto& t: ticketTypes) {
         std:: cout << "Ticket Type: ";

         switch(t.type) {
            case TicketType::GENERAL:
               std::cout << "General: ";
               break;
            case TicketType::VIP:
               std::cout << "VIP";
               break;
            case TicketType::STUDENT:
               std::cout << "Student: ";
               break;
         }

         std::cout << "| Price: $" << t.price
                   << "| Remaining: " << (t.capacity - t.sold)
                   << std::endl;
      }
   }


   // ------------------------------------------------------------------------------
   // Operator overloading implementation
   bool Event::operator==(const Event& otherEvent) const {
      return Event::name == otherEvent.name;
   }






