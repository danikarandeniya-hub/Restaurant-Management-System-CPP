#include <iostream>
#include <string>
using namespace std;

class FoodItem
{
private:

	int FoodID = 0;
	string FoodName;
	double Price = 0.00;
	string Category;
	bool Availability = false;

public:

	//Default Constructor
	FoodItem() {
		cout << "Defualt FoodItem Constructor is now being Called" << endl;
		FoodID = 0;
		FoodName = "Not Assigned";
		Price = 0.00;
		Category = "Unknown";
		Availability = false;
	}

	//Parameterized Constructor
	FoodItem(int id, string name, double price, string cat, bool status) {
		cout << "Parameterized FoodItem Constructor is now being Called" << endl;
		setFoodID(id);
		setFoodName(name);
		setPrice(price);
		setCategory(cat);
		setAvailability(status);
	}

	//Destructor
	~FoodItem() {
		cout << "FoodItem Destructor is now being Called for:" << FoodName << endl;
	}

	//Setters
	void setFoodID(int id)
	{
		if (id > 0)
		{
			this->FoodID = id;
		}
		else
		{
			cout << "Invalid Food ID!" << endl;
		}

	}
	void setFoodName(string name)
	{
		if (name != "")
			FoodName = name;
		else
			cout << "Food name cannot be empty!" << endl;
	}
	void setCategory(string cat)
	{
		Category = cat;
	}
	void setPrice(double p)
	{
		if (p > 0) {
			Price = p;
		}
		else {
			cout << "Food price cannot be zero or negative" << endl;
		}
	}
	void setAvailability(bool status)
	{
		Availability = status;
	}

	//Getters
	int getFoodID() { return FoodID; }
	string getFoodName() { return FoodName; }
	double getPrice() { return Price; }
	string getCategory() { return Category; }
	bool getAvailability() { return Availability; }


	//Method
	void displayFoodItem()
	{
		cout << "Food ID       : " << FoodID << endl;
		cout << "Food Name     : " << FoodName << endl;
		cout << "Price         : Rs." << Price << endl;
		cout << "Category      : " << Category << endl;
		cout << "Availability  : " << (Availability ? "Available" : "Not Available") << endl;
	}
	void addFoodItem()
	{
		cout << FoodName << " has been added to the menu." << endl;
	}

	//Method Overloading
	void updateFoodItem(double newPrice)
	{
		setPrice(newPrice);
		cout << FoodName << "'s price has been updated to Rs." << newPrice << endl;
	}
	void updateFoodItem(double price, bool Availability)
	{
		setPrice(price);
		setAvailability(Availability);
		cout << FoodName << "'s price has been updated to Rs." << price
			<< " and availability set to "
			<< (Availability ? "Available" : "Not Available") << endl;
	}
	void checkAvailability()
	{
		if (Availability)
		{
			cout << FoodName << " is available." << endl;
		}
		else
		{
			cout << FoodName << " is not available." << endl;
		}
	}
	void removeFoodItem()
	{
		Availability = false;
		cout << FoodName << " has been removed from the menu." << endl;
	}

};

class Customer
{
private:
	int CustomerID =0;
	string CustomerName;
	string contactNumber;
	string email;

	
public:
	//Default Constructor
	Customer() {
		cout << "Default Customer Constructor is now being Called" << endl;
		CustomerID = 0;
		CustomerName = "Not Assigned";
		contactNumber = "Not Assigned";
		email = "Not Assigned";
	}

	//Parameterized Constructor
	Customer(int id, string name, string contact, string mail) {	
		cout << "Parameterized Customer Constructor is now being Called" << endl;
		setCustomerID(id);
		setCustomerName(name);
		setContactNumber(contact);
		setEmail(mail);
	}

	//Destructor
	~Customer() {
		cout << "Customer Destructor is now being Called for:" << CustomerName << endl;
	}

	//Setters
	void setCustomerID(int id)
	{
		if (id > 0)
		{
			this->CustomerID = id;
		}
		else
		{
			cout << "Invalid Customer ID!" << endl;
		}
	}
	void setCustomerName(string name)
	{
		if (name != "")
			CustomerName = name;
		else
			cout << "Customer name cannot be empty!" << endl;
	}
	void setContactNumber(string contact)
	{
		if (contact != "")
			contactNumber = contact;
		else
			cout << "Contact number cannot be empty!" << endl;
	}
	void setEmail(string mail)
	{
		if (mail != "")
			email = mail;
		else
			cout << "Email cannot be empty!" << endl;
	}

	//Getters
	int getCustomerID() { return CustomerID; }
	string getCustomerName() { return CustomerName; }
	string getContactNumber() { return contactNumber; }
	string getEmail() { return email; }

	//Method
	void registerCustomer()
	{
		cout << CustomerName << " has been registered as a customer." << endl;
	}
	void updateCustomer(string newContactNumber, string newEmail)
	{
		setContactNumber(newContactNumber);
		setEmail(newEmail);

		cout << CustomerName << "'s information has been updated." << endl;
	}
	void displayCustomer()
	{
		cout << "Customer ID    : " << CustomerID << endl;
		cout << "Customer Name  : " << CustomerName << endl;
		cout << "Contact Number : " << contactNumber << endl;
		cout << "Email          : " << email << endl;
	}
	void searchCustomer(int customerID)
	{
		if (CustomerID == customerID)
		{
			cout << "Customer found." << endl;	
			displayCustomer();
		}
		else
		{
			cout << "Customer not found." << endl;
		}
	}
};
class Order
{
private:
	int OrderID =0;
	int customerID =0;
	int FoodID= 0;
	int quantity =0;
	string orderDate;
	double totalAmount =0.00 ;
	string orderStatus;

	
public:
	//Default Constructor
	Order() {
		cout << "Default Order Constructor is now being Called" << endl;
		OrderID = 0;
		customerID = 0;
		FoodID = 0;
		quantity = 0;
		orderDate = "Not Assigned";
		totalAmount = 0.00;
		orderStatus = "Not Assigned";
	}
	//Parameterized Constructor
	Order(int orderId, int custId, int foodId, int qty, string date, string status) {
		cout << "Parameterized Order Constructor is now being Called" << endl;
		setOrderID(orderId);
		setCustomerID(custId);
		setFoodID(foodId);
		setQuantity(qty);
		setOrderDate(date);
		setOrderStatus(status);
	}
	//Destructor
	~Order() {
		cout << "Order Destructor is now being Called for Order ID:" << OrderID << endl;
	}

	//setters
	void setOrderID(int id)
		{
			if (id > 0)
			this->OrderID = id;
		}
		void setCustomerID(int id)
		{
			if (id > 0)
			this->customerID = id;
		}
		void setFoodID(int id)
		{
			if (id > 0)
			this->FoodID = id;
		}
		void setOrderDate(string date)
		{
			orderDate = date;
		}
		void setOrderStatus(string status)
		{
			orderStatus = status;
		}
		void setQuantity(int q) {
			if (q > 0) {
				this->quantity = q;
			}
			else {
				cout << " Order quantity must be at least 1! " << endl;

			}
		}

	//Getters
		int getOrderId() { return OrderID; }
		int getQuantity() { return quantity; }
		double getTotalAmount() { return totalAmount; }
		string getOrderStatus() { return orderStatus; }


	//Method
	void createOrder()
	{
		cout << "Order has been created." << endl;
	}
	void addFoodToOrder(int FoodID, int quantity)
	{
		if (FoodID > 0 && quantity > 0)
		{
			this->FoodID = FoodID;
			this->quantity = quantity;

			cout << "Food item has been added to the order." << endl;
		}
		else
		{
			cout << "Invalid food ID or quantity!" << endl;
		}
	}
	void removeFoodFromOrder()
	{
		if (quantity > 0)
		{
			quantity--;
			cout << "Food item has been removed from the order." << endl;
		}
		else
		{
			cout << "Food item not found in the order." << endl;
		}
	}
	void calculateTotalAmount(double Price)
	{
		totalAmount = Price * quantity;
		cout << "Total amount for the order: Rs." << totalAmount << endl;
	}
	void updateOrderStatus(string newStatus)
	{
		setOrderStatus(newStatus);

		cout << "Order status has been updated to: "
			<< orderStatus << endl;
	}
	void displayOrder()
	{
		cout << "Order ID    : " << OrderID << endl;
		cout << "Customer ID : " << customerID << endl;
		cout << "Food ID     : " << FoodID << endl;
		cout << "Quantity    : " << quantity << endl;
		cout << "Order Date  : " << orderDate << endl;
		cout << "Total Amount: Rs." << totalAmount << endl;
		cout << "Order Status: " << orderStatus << endl;
	}
};


class Bill
{
private:
	string BillID;
	int OrderID =0;
	string customerName;
	double subTotal =0.00;
	double taxAmount =0.00;
	double totalAmount =0.00;

public:
	//Default Constructor
	Bill() {
		cout << "Default Bill Constructor is now being Called" << endl;
		BillID = "Not Assigned";
		OrderID = 0;
		customerName = "Not Assigned";
		subTotal = 0.00;
		taxAmount = 0.00;
		totalAmount = 0.00;
	}

	//Parameterized Constructor
	Bill(string billId, Order ord, Customer cust , double taxRate=0.10) {
		cout << "Parameterized Bill Constructor is now being Called" << endl;
		BillID = "Not Assigned";
		customerName = "Not Assigned";

		setBillID(billId);	
        setOrderID(ord.getOrderId());
		setCustomerName(cust.getCustomerName());
		
		double sub = ord.getTotalAmount();
		setSubTotal(sub);
		setTaxAmount(sub * taxRate);
		totalAmount = subTotal + taxAmount;
	}

	//Destructor
	~Bill() {
		cout << "Bill Destructor is now being called for Bill ID: " << BillID << endl;
	}


	//setters
	void setBillID(string id) {
		if (id != "")
			this->BillID = id;
	}
	void setOrderID(int id) {
		if (id > 0)
			this->OrderID = id;
	}
	void setCustomerName(string name) {
		if (name != "")
			this->customerName = name;
	}
	void setSubTotal(double amount) {
		if (amount >= 0)
			this->subTotal = amount;
	}
	void setTaxAmount(double amount) {
		if (amount >= 0) {
			this->taxAmount = amount;
			this->totalAmount = this->subTotal + this->taxAmount;
		}
	}

	//Getters
	string  getBillID() const { return BillID; }
	int getOrderID() const { return OrderID; }
	string getCustomerName() const { return customerName; }
	double getSubTotal() const { return subTotal; }
	double getTotalAmount() const { return totalAmount; }
	double getTaxAmount() const { return taxAmount; } 

	//Method
	void calculateBill(double Price, int quantity, double taxRate)
	{
		subTotal = Price * quantity;
		taxAmount = subTotal * taxRate;
		totalAmount = subTotal + taxAmount;
		cout << "Bill has been calculated."  << endl;
		cout << "Total Amount: Rs." << totalAmount << endl;
	}
	void generateBill()
	{
		cout << "Bill has been generated." << endl;
		cout << "Total Amount: Rs."<< totalAmount << endl;
	}
	void displayBill()
	{
		cout << "Bill ID      : " << BillID << endl;
		cout << "Order ID     : " << OrderID << endl;
		cout << "Customer Name: " << customerName << endl;
		cout << "Sub Total    : Rs." << subTotal << endl;
		cout << "Tax Amount   : Rs." << taxAmount << endl;
		cout << "Total Amount : Rs." << totalAmount << endl;
	}
	void printBill()
	{
		cout << "Printing Bill..." << endl;
		displayBill();
	}
	
};

//parent class: payment
class payment
{
protected:
	int paymentID =0;
	string BillID ="Not assigned";
	double paymentAmount =0.00;
	string paymentMethod;
	string paymentDate;
	string paymentStatus;

public:
	//Default Constructor
	payment() {
		cout << "Default Parent Constructor is now being called" << endl;
		paymentID = 0;
		BillID = "Not Assigned";
		paymentAmount = 0.00;
		paymentMethod = "None";
		paymentDate = "N/A";
		paymentStatus = "Pending";
	}

	//Parameterized Constructor 
	payment(int pID,Bill b, string method, string date, string status) {
		cout << "Parameterized parent Constructor now being called" << endl;
		setPaymentID(pID);
		setBillID(b.getBillID());
		setPaymentAmount(b.getTotalAmount());
		setPaymentMethod(method);
		setPaymentDate(date);
		setPaymentStatus(status);
	}

	//Destructor
	~payment() {
		cout << "Parent (payment) Destructor is now being called for Payment ID: " << paymentID << endl;
	}

	//Setters
	void setPaymentID(int id) {
		if (id > 0)
			this->paymentID = id;
	}
	void setBillID(string id)
	{
			this->BillID = id;
	}
	void setPaymentAmount(double amount)
	{
		if (amount > 0)
			this->paymentAmount = amount;
	}
	void setPaymentMethod(string method)
	{
		paymentMethod = method;
	}

	void setPaymentDate(string date)
	{
		paymentDate = date;
	}

	void setPaymentStatus(string status)
	{
		paymentStatus = status;
	}

	// Getters
	double getPaymentAmount()
	{
		return paymentAmount;
	}

	string getPaymentMethod()
	{
		return paymentMethod;
	}

	//Abstraction:overriding
	void processPayment() {
		cout << "Processing payment of Rs." << paymentAmount << " for bill " << BillID << "." << endl;
	}

    void displayPayment() {
		cout << "Payment ID    : " << paymentID << endl;
		cout << "Bill ID       : " << BillID << endl;
		cout << "Payment Amount: Rs." << paymentAmount << endl;
		cout << "Payment Method: " << paymentMethod << endl;
		cout << "Payment Date  : " << paymentDate << endl;
		cout << "Payment Status: " << paymentStatus << endl;
	}

	//Method
	void recordPayment()
	{
		cout << "Payment of Rs." << paymentAmount << " has been paid using " << paymentMethod <<  " for bill " << BillID << "." << endl;
	}	
	void checkPaymentStatus()
	{
		cout << "Payment Status: " << paymentStatus << endl;
	}
};

//Child Class
class CashPayment : public payment
{
private:
	double cashReceived =0.00;
	double change =0.00;

public:
	//Default Constructor chaining to parent constructor
	CashPayment() : payment() {
		cashReceived = 0.00;
		change = 0.00;
		cout << "Default CashPayment Constructor is now being called" << endl;
	}

	//parameterized Constructor chaining to parent constructor
	CashPayment(int pID,Bill b, string method, string date, string status, double cash) : payment(pID, b, "cash" , date, status) {
		cout << "Parameterized CashPayment Constructor is now being called" << endl;
		cashReceived = 0.00;
		change = 0.00;
		setCashReceived(cash);
		calculateChange();
	}
	//Destructor
	~CashPayment() {
		cout << "CashPayment Destructor is now being called for Payment ID: " << paymentID << endl;
	}
	//Setters and Getters
	void setCashReceived(double amount)
	{
		if (amount >= getPaymentAmount())
			cashReceived = amount;
		else
			cout << "Received cash is not enough!" << endl;
	}

	double getCashReceived()
	{
		return cashReceived;
	}
	void calculateChange()
	{
		if (cashReceived >= getPaymentAmount())
		{
			change = cashReceived - getPaymentAmount();
		}
		else
		{
			cout << "Insufficient cash received!" << endl;
		}
	}

	//Overriding the processPayment method
	void processPayment() 
	{
		cout << "Processing cash payment of RS." << paymentAmount << " for Bill " << BillID << "." << endl;
		cout << "Cash received: Rs." << cashReceived << " | Change: Rs." << change << endl;
	}

	//Overriding the displayPayment method
	void displayPayment()
	{
		payment::displayPayment();
		cout << "\nCash Received: Rs. " << cashReceived << endl;
		cout << "Change: Rs. " << change << endl;
	}
};

class CardPayment : public payment
{
private:
	string cardType;

public:
	//Default Constructor chaining to parent constructor
	CardPayment() : payment() {
		cardType = "Not Assigned";
		cout << "Default CardPayment Constructor is now being called" << endl;
	}

	//parameterized Constructor chaining to parent constructor
	CardPayment(int pID, Bill b, string method, string date, string status, string type) : payment(pID, b, "Card" , date, status) {
		cout << "Parameterized CardPayment Constructor is now being called" << endl;
		setCardType(type);
	}

	//Destructor
	~CardPayment() {
		cout << "CardPayment Destructor is now being called for Payment ID: " << paymentID << endl;
	}

	//Setters and Getters
	void setCardType(string type)
	{
		if (type != "")
			cardType = type;
	}

	string getCardType()
	{
		return cardType;
	}

	//Overriding the processPayment method
	void processPayment()
	{
		cout << "Processing card payment (" << cardType << ") of RS." << paymentAmount << " for Bill " << BillID << "." << endl;
	}
	//Overriding the displayPayment method
	void displayPayment()
	{
		payment::displayPayment();
		displayCardDetails();
	}

	//Display card details
	void displayCardDetails()
	{
		cout << "\nCard Type: " << cardType << endl;
	}
};

class OrderItem
{
private:
	string FoodName;
	int FoodID =0;
	int quantity =0;
	double unitprice =0.00;
	double subTotal =0.00;


public:
	//Default Constructor 
	OrderItem() {
		cout << "Default OrderItem Constructor is now being Called" << endl;
		FoodID = 0;
		FoodName = "Not Assigned";
		quantity = 0;
		unitprice = 0;
		subTotal = 0;
	}

	//Parameterized Constructor
	OrderItem(int fId, string fName, int qty, double price) {
			cout << "Parameterized OrderItem Constructor is now being called" << endl;
			subTotal = 0.00;
			setFoodID(fId);
			setFoodName(fName);
			setQuantity(qty);
			setUnitPrice(price);
	}

	//Destructor
	~OrderItem() {
		cout << "OrderItem Destructor is now being called for : " << FoodName << endl;
	}

	//Setters
	void setFoodID(int id)
	{
		if (id > 0)
			FoodID = id;
	}

	void setFoodName(string name)
	{
		if (name != "")
			FoodName = name;
	}

	void setQuantity(int qty)
	{
		if (qty > 0)
			quantity = qty;
		else
			cout << "Invalid quantity!" << endl;
	}

	void setUnitPrice(double price)
	{
		if (price > 0)
			unitprice = price;
	}

	// Getters
	double getSubTotal()
	{
		return subTotal;
	}


	//Method
	void calculateSubTotal()
	{
		subTotal = unitprice * quantity;
	}
	void displayOrderItem()
	{
		cout << "Food Name : " << FoodName << endl;
		cout << "Food ID   : " << FoodID << endl;
		cout << "Quantity  : " << quantity << endl;
		cout << "Unit Price: Rs." << unitprice << endl;
		cout << "Sub Total : Rs." << subTotal << endl;
	}
};


int main()
{

	cout << "Welcome to the Restaurant Management System!" << endl;

	cout << "\n========================================" << endl;
	cout << "             FOOD ITEM MANAGEMENT" << endl;
	cout << "========================================" << endl;

	//create an objects for the FoodItem class
	FoodItem item1(1, "Pizza", 2500.00, "Main Course", true);
	FoodItem item2(2, "Burger", 1500.00, "Snacks", false);
	FoodItem defaultItem; //default constructor

	defaultItem.displayFoodItem(); //displaying default item details

	//Calling Methods
	cout << "\n--- Item 1 Details ---\n";
	item1.displayFoodItem();
	cout << "\n--- Item 2 Details ---\n";
	item2.displayFoodItem();	
	
	//Testing method overloading
	cout << "\n--- Updating Item 1 Price (Rs. 2700) ---\n";
	item1.updateFoodItem(2700);
	item1.displayFoodItem();
	cout << "\n--- Updating Item 2 Price (Rs. 1800) and Availability (Available) ---\n";
	item2.updateFoodItem(1800, true);
	item2.displayFoodItem();


	cout << "\n========================================" << endl;
	cout << "             CUSTOMER MANAGEMENT" << endl;
	cout << "========================================" << endl;

	//create an objects for the Customer class
	Customer customer1(001, "Jhon Doe", "0722856589", "john@gmail.com");
	Customer customer2(002, "Don Kalindu", "0744589653", "kalindu@gmail.com");

	//Calling Methods
	cout << "\n--- Register Customer 1 ---\n";
	customer1.registerCustomer();
	customer1.displayCustomer();
	cout << "\n--- Update Customer 1 ---\n";
	customer1.updateCustomer("0781508834", "johndoe@example.com");
	customer1.displayCustomer();
	cout << "\n--- Search Customer 2 (ID: 002) ---\n";
	customer2.searchCustomer(002);
	cout << "\n--- Search Customer 3 (ID: 003) ---\n";
	customer1.searchCustomer(003);
	

	cout << "\n========================================" << endl;
	cout << "             ORDER MANAGEMENT" << endl;
	cout << "========================================" << endl;

	//create an objects for the order class
	Order order1(1001, 001, 1,2, "2026.12.08", "Preaparing");
	Order order2(1002, 002, 2, 1, "2026.12.09", "Ready");

	//calling methods

	order1.createOrder();
	order1.removeFoodFromOrder();
	order1.calculateTotalAmount(2500);
	order1.updateOrderStatus("Ready");
	order1.displayOrder();

	cout << "\nSecond Order Details" << endl;

	order2.addFoodToOrder(2, 4);
	order2.calculateTotalAmount(1500);
	order2.displayOrder();


	cout << "\n========================================" << endl;
	cout << "             BILLING MANAGEMENT" << endl;
	cout << "========================================" << endl;

	//create an object for the Bill class
	Bill bill01("B001",order1,customer1);
	Bill bill02("B002", order2,customer2);

	//calling methods
	cout << "\n--- Bill 1 Details ---\n";
	bill01.displayBill();
	bill01.printBill(); 
	cout << "\n--- Bill 2 Details ---\n";
	bill02.displayBill();
	bill02.printBill(); 
   

	cout << "\n========================================" << endl;
	cout << "          	CASH PAYMENT" << endl;
	cout << "========================================" << endl;

   //create an objects for the Cash payment class
	CashPayment cash1(401, bill01, "Cash", "24-11-2026", "Complete", 6000);
	CashPayment cash2(402, bill02, "Cash", "24-11-2026", "Complete", 7000);

	//calling methods
	cash1.processPayment();
	cash1.recordPayment();
	cash1.displayPayment();
	cash1.checkPaymentStatus();

	cash2.processPayment();
	cash2.displayPayment();
	

	cout << "\n========================================" << endl;
	cout << "             CARD PAYMENT" << endl;
	cout << "========================================" << endl;

	//create an object for the Card payment class
	CardPayment card1(403, bill02, "Card", "24-11-2026", "Complete","");

	card1.getCardType();
	card1.setCardType("Visa");

	//calling methods
	card1.processPayment();
	card1.recordPayment();
	card1.displayPayment();
	card1.checkPaymentStatus(); 

	cout << "\n========================================" << endl;
	cout << "            ORDER ITEM MANAGEMENT" << endl;
	cout << "========================================" << endl;

     //create an objects for the OrderItem class
	OrderItem orderItem1(001, "Pizza", 2, 2500.00);
	OrderItem orderItem2(002, "Burger", 1, 1500.00);

    //calling methods

	orderItem1.calculateSubTotal();
	orderItem1.displayOrderItem();
	cout << "\nTesting OrderItem1 with updated quantity and price" << endl;
	orderItem1.setUnitPrice(2800.00);
    orderItem1.setQuantity(4);
    orderItem1.calculateSubTotal();
    orderItem1.displayOrderItem();

	orderItem2.calculateSubTotal();
	orderItem2.displayOrderItem();
	cout << "\nTesting OrderItem2 with invalid quantity" << endl;
	orderItem2.setQuantity(-3);
	orderItem2.calculateSubTotal();
	orderItem2.displayOrderItem(); 

	cout << "\n========================================" << endl;
	cout << "   RESTAURANT MANAGEMENT SYSTEM" << endl;
	cout << "        EXECUTION COMPLETED" << endl;
	cout << "========================================" << endl;

	return 0;
}
