//  Created by Frank M. Carrano and Timothy M. Henry.
//  Copyright (c) 2017 Pearson Education, Hoboken, New Jersey.

/** ADT bag: Link-based implementation.
	 @file LinkedBag.h 
	 Listing 4-3 */
#ifndef LINKED_BAG_
#define LINKED_BAG_

#include "BagInterface.h"
#include "Node.h"

template<class ItemType>
class LinkedBag : public BagInterface<ItemType>
{
private:
	Node<ItemType>* headPtr;    // Pointer to first node
	int itemCount;			    // Current count of bag items
	
/*
 * @brief Returns a pointer to the node containing a given entry or nullptr if not found
 * @param target The entry to find in the bag
 * @return Pointer to the node containing the target entry, or nullptr if not found
 *
 */
	Node<ItemType>* getPointerTo(const ItemType& target) const;
	
public:
	LinkedBag();
	LinkedBag(const LinkedBag<ItemType>& aBag); 
	virtual ~LinkedBag();						

	
	bool reverseAppendK(const ItemType& newEntry, const int& k);
	Node<ItemType>* findKthItem(const int& indexK) const;

	
	int getCurrentSize() const;
	bool isEmpty() const;
	bool add(const ItemType& newEntry);
	bool remove(const ItemType& anEntry);
	void clear();
	bool contains(const ItemType& anEntry) const;
	int getFrequencyOf(const ItemType& anEntry) const;
	std::vector<ItemType> toVector() const;



};

#include "LinkedBag.cpp"
#endif
