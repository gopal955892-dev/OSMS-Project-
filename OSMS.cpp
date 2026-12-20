// Online Shopping Management System
// user Registration & login
// product listinig
// search product
// add a cart
// remove form cart
// calaculate total bill
// order history
// File handeling
// ..................................
#include<iostream>
#include<string>
#include<fstream>
#include<vector>
using namespace std;

//structure to store product details
struct Product{
    int id;
    string name;
    double price;
};

// structure to store cart details
struct cartitem{
    Product product;
    int quantity;
};

// vector
vector<cartitem>cart;

// function to display all avaliabel product

void displayProduct(){
cout<<"\n==== AVAILABLE PRODUCT ====\n";

cout<<"1. Laptop -Rs 50000"<<endl;
cout<<"2. Mobile -Rs.20000"<<endl;
cout<<"3. Headphones - Rs.25000"<<endl;
cout<<"4. Keyboard - Rs.1000"<<endl;
cout<<"5. Mouse - Rs.500"<<endl;
}
void searchProduct(){
    string name;
    cout<<"Enter a product name:-";
    cin.ignore();
    getline(cin,name);

    if(name=="Laptop"|| name=="laptop"){
        cout<<"Laptop -Rs 50000"<<endl;
    }
    else if(name=="Mobile"|| name=="mobile"){
        cout<<"Mobile -Rs.20000"<<endl;
    }
     else if(name=="Headphones"|| name=="headphones"){
        cout<<"Headphones - Rs.25000"<<endl;
    }
     else if(name=="Keyboard"|| name=="keyboard"){
        cout<<"Keyboard - Rs.1000"<<endl;
    }
     else if(name=="Mouse"|| name=="mouse"){
        cout<<"Mouse - Rs.500"<<endl;
    }
    else{
        cout<<"Product is not found!"<<endl;
    }
}

void addcart(){
    int choise,quanity;
    Product p;

    displayProduct();

    cout<<"\nselect product number:";
    cin>>choise;

    cout<<"Enter quantity:";
    cin>>quanity;

    if(quanity <=0){
        cout<<"Invalid quantity"<<endl;
        return;
    }
    switch (choise){
    case 1:
       p={1,"laptop",50000};
        break;
    case 2:
       p={2,"Mobile",20000};
       break;
    case 3:
      p={3,"Headphones",25000};
      break;
    case 4:
    p={4,"Keyboard",1000};
      break;
    case 5:
     p={5,"Mouse",500};
     break;
    default:
    cout<<"Invaild product choice!"<<endl;
        return;
    }
    cart.push_back({p,quanity});
    cout<<"Product added to cart successfully!"<<endl;
}

// functiorn remove product
 void removecart(){
    if(cart.empty()){
        cout<<"Your cart is empty!"<<endl;
        return;
    }
    int index;
    cout<<"\nEnter cart item number to remove:";
    cin>>index;

    if(index >=1 && index <=cart.size()){
       cart.erase(cart.begin()+index -1);
       cout<<"Product removed successfilly!"<<endl; 
    }
    else{
        cout<<"Invaild cart item number!"<<endl;
    }
 }
// function display cart
void displaycart(){
    if(cart.empty()){
        cout<<"\nyour cart is empty\n";
        return;
    }
    cout<<"\n======== SHOPPING CART ==========\n";
    for(int i=0;i<cart.size();i++){
    cout<<i+1<<" "<<cart[i].product.name<<"|Quantity:"<<cart[i].quantity<<"|price:"<<cart[i].product.price*cart[i].quantity<<endl;
    }
}
// function calculate bill
double calculate(){
    double totatl=0;
    for(int i=0;i<cart.size();i++){
        totatl+=cart[i].product.price*cart[i].quantity;
    }
    cout<<"\nTotal Bill:Rs"<<totatl<<endl;
    return totatl;
}

// function save order of history
void saveOrderfunction(){
    if(cart.empty()){
        cout<<"cart is empty.No order to save!\n";
        return;
    }
    ofstream file("orders.txt",ios::app);

    if(!file){
        cout<<"Unabale to open ordr file!\n";
        return;
    }
    file<<"\n=====NEW ORDER=====\n";
    for(int i=0;i,cart.size();i++){
        file<<cart[i].product.name<<"| Quantity:"<<cart[i].quantity<<"|price:Rs."<<cart[i].product.price*cart[i].quantity<<endl;
    }
    file<<"total bill:Rs,"<<calculate()<<endl;
    file.close();
    cart.clear();
    cout<<"Order saved successfully!\n";
}
// viw order function

void viewOrderHistory(){
    ifstream file("orders.text");

    string line;
    if(!file){
        cout<<"No order history found!\n";
        return;
    }
    cout<<"\n====ORDER HISTORY======\n";
    while (getline(file,line)){
        cout<<line<<endl;
    }
    file.close();
    
}

// main finction
int main(){
    int choice;
    do{
        cout<<
        "\n============================================";
        cout<<"ONLINE SHOPPING NAVAGEMENT SYSTEM\n";
         cout<<"======================================\n";
         
         cout<<"1.Display Products\n";
         cout<<"2. search Products\n";
         cout<<"3.Add to cart\n";
         cout<<"4.Remove from cart\n";
         cout<<"5.view cart\n";
         cout<<"6.calculate Total Bill\n";
         cout<<"7.Place Order\n";
         cout<<"8.Order history\n";
         cout<<"9.Exit\n";

         cout<<"Enter your choice:";
         cin>>choice;

        switch (choice){
        case 1:
           displayProduct();
            break;
        case 2:
          searchProduct();
          break;
        case 3:
         addcart();
         break;
        case 4:
         removecart();
         break;
        case 5:
          displaycart();
          break;
        case 6:
         calculate();
         break;
        case 7:
         saveOrderfunction();
         break;
        case 8:
         viewOrderHistory();
         break;
        case 9:
        cout<<"Thankyou for shoping!\n";
        break;
         default:
            cout<<"Invaild choice! Try again.\n";
         }
    }while(choice!=0);
    return 0;
}