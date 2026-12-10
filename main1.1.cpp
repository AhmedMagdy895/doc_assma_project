#include <iostream>
#include <string>
using namespace std;

// this fuction show menu items
void show_menu(string menu[][3] , int size){
    
    for(int i = 0 ; i < size ; i++){
        
        cout << endl <<  i + 1 << "-" << menu[i][0]<<"     ";
        cout <<menu[i][1] << " EGP" << endl;
        cout <<"Description: "  <<  menu[i][2]<< endl << endl;
        
    }
}

// show a menu item by search - if foubd return it's index - none return 2000
int search_item(string menu[][3] , string item = ""){
    
    
    if (item == "exit" || item == "") {
        return 1000;
        
    }
    
    for(int  i = 0 ; i < 11 ; i++){
        
        if (item == menu[i][0] || item == menu[i][1] || item == to_string(i+1)  ){
            
            cout <<"-" << menu[i][0]<<"     ";
            cout << menu[i][1] << " EGP" << endl;
            cout <<"Description: "  <<  menu[i][2]<< endl << endl;
            
            return i;    
        }
        
    }
    
    
    return 2000;
    
        

}

// search for order by id return true ir false
bool search_order(string Orders[9999][4] , string order_id){
    
    int total = 0;
    
    bool status = false;
    
    for (int i = 0 ; i < 9999 ; i++){
        
        if (Orders[i][3] == order_id){
            
            cout << endl << Orders[i][0] << "    " << "Quantay: " << Orders[i][1] << "    price: " << Orders[i][2] << endl; 
            total += stoi(Orders[i][2] );
            status = true;
            

        }
        
    }
    if (status == false){
        cout << endl << "order not found" << endl;
        
    }
    else{
        
        cout<< endl << "total: " << total << endl;
    }
    
    return status;
}

// display all orders and all time sales
void display_orders(string Orders[9999][4]){
    int total = 0 , length = 0;
    
    
    for (int i = 0 ; i < 9999 ; i++){
        
        if (Orders[i][0] == ""){
            continue ; 
        }
        
        cout << endl << "----> "<< Orders[i][3] << "  " << Orders[i][0] << "     Quantay: " << Orders[i][1] << "    price: " << Orders[i][2] << endl;
        total += stoi(Orders[i][2]);
    }
    
    cout << endl << "total_sales: " << total<< endl ;
}

// update order 1- update quntaty ,2- remove item from order
void update_order(string Orders[9999][4] , string id){
    
    cout << endl;
    string func[]  = {"Edit quantity" , "remove item"} ;
    
    string quan , name , choice  , yn ="no";
    int new_total = 0  , index = -1;
    
    bool status = search_order(Orders , id);
    
    if (status == true) {
        
        for (int i = 0; i < 2; i++) {
            cout << "("<< i + 1 << ") " << func[i] << endl;
        }
        
        cout << endl << "EXE: " ;
        cin >> choice ;
        cout << endl ; 
        
        if (choice == "1"){
            
            
            for (int i = 0 ; i < 9999 ; i++ ){
                
                 if (Orders[i][3] == id){
                     
                    cout << endl << "new Quantitiy" << " of " << Orders[i][0] << ": " ;
                    cin >> quan ; 
                    cout << endl ;
                    
                    if (quan == "exit"){
                        continue;
                    }
                    
                    int old_quan = stoi(Orders[i][1]) ;
                    
                    Orders[i][1] = quan;
                    
                    new_total = stoi(Orders[i][1]) * (stoi( Orders[i][2] ) / old_quan) ; 
                    
                    Orders[i][2] = to_string(new_total);
                    
                    cout << endl << "total: " << new_total << endl ; 
                    cout << endl << "Updated Succfully" << endl;
                 }
                 
            }
            
        }
        else if (choice == "2"){
            
            for (int i = 0  ; i < 9999 ; i++ ){
                
                if( Orders[i][3] == id){
                    cout<<endl << "yes or no";
                    cout << endl << "Delete" << Orders[i][0] << " from order? "  << ": " ; 
                    cin >> yn ;
                    cout << endl;
                    
                    if (yn == "yes"){
                        
                        for (int j = 0 ; j < 4 ; j++){
                            if(j == 2) {
                                
                                Orders[i][j] = "0";
                                
                            }else{
                                
                                Orders[i][j] = ""    ;
                            
                                
                            }
                            
                        }
                        cout << endl << "Deleted Succfully" << endl  ;
                        
                    }
                    else if (yn == "exit"){
                        break;
                    }
                    else{
                        continue;
                    }
                }
            }
        }
        
    }
    else{
        cout << endl << "order not found " << endl ; 
    }
    
}

// remove an entire oreder by id
void remove_order(string Orders[9999][4] , string id){
    
    bool status = search_order(Orders , id);
    
    if (status == false){
        return;
    }
    for  (int i = 0 ; i < 9999 ; i++){
        
        if(Orders[i][3] == id){
            
            for (int j = 0 ; j < 4 ; j++){
                
                if(j == 2) {
                    
                    Orders[i][j] = "0";
                    
                }
                else{
                    
                    Orders[i][j] = "";
                
                    
                }
                
            }
            cout << endl << "removed succfully" << endl ;
        }
    }
}

int main()

{
    string action , item , id;
    
    int allTime_money = 0 , order_id = 1 , items = 0  ; 
    
    string menu[][3] = {

    {"Weekend", "3000",
    "5 pigeons + Mandi chicken + 1 kg kofta + 1 kg sausage + 3 kg rice + 1 kg mombar"},

    {"Mazag", "1725",
    "1/8 premium goat + 0.5 kg kofta + serving of rice + 0.5 kg mombar + 4 salads"},

    {"Bear", "1375",
    "1/8 special premium goat meat + 1 kg rice + 4 salads"},

    {"Friends", "1450",
    "12 pieces of kofta + 6 chicken quarters + 1 kg mombar + serving of rice + 4 salads"},

    {"Family", "1250",
    "Grilled or Mandi chicken + 1 kg kofta + 1 kg mombar + serving of rice + 4 salads"},

    {"Couples", "550",
    "0.25 kg kofta + half chicken + rice for two + 4 samosas + 4 salads + bread"},

    {"Best", "825",
    "Whole chicken + 0.5 kg kofta + rice + 4 salads"},

    {"Four", "800",
    "Half shish chicken + 6 pieces of kofta + 6 pieces of sausage + 0.5 kg mombar + 1 kg rice + 4 salads"},

    {"Kajolo", "4000",
    "5 pigeons + 2 kg mixed grill (0.5 kg kofta + 0.5 kg sausage + 0.5 kg shish tawook + 0.5 kg mombar) + 5 pieces of special premium meat + 3 kg rice + potato and meat casserole + 2 molokhia + 4 salads"},

    {"Party", "3500",
    "2 kg mixed grill (0.5 kg kofta + 0.5 kg tarb + 0.5 kg shish tawook + 0.5 kg sausage) + Mandi chicken + 5 pieces of Mandi meat + 1 kg mombar + 2 kg rice + 5 samosas + okra casserole + molokhia casserole + 4 salads"},

    {"Darbaka", "2495",
    "Mandi chicken + grilled chicken + 1 kg kofta + 1 kg tarb + 1 kg mombar + 3 kg rice + 4 salads"}

};
    string Orders[9999][4];

    string functions[][2] = {
    {"Menu" , "Show Menu Items"} ,
    {"Order" , "Create an order"} ,
    {"Seacrh" , "Serach for order by id" },
    {"Display" , "Display Orders and totoal sales"} ,
    {"update" , "update order 1- update quntaty , 2- remove item from order" } ,
    {"Remove" , "remove an entire oreder by id"}
    };
    
    
    while(true){
        cout << endl;
        
        int quan = 0 , check = 2000 , total = 0  , priceXquantaty = 0;
        
        for(int i=0 ; i < 6 ; i++){
            
            cout << "("<< i+1 << ") " << functions[i][0] <<"                               //" << functions[i][1] << endl ;
        }
        
        
        cout << endl <<  "Action : ";
        cin >> action ;
        cout<< endl;
        
        if (action == "exit"  || action == ""){
            
            break ;
            
        }
        
        else if (action == "1" || action == "Menu"){
            
            show_menu(menu , 10);
            
            
        }
        
        else if (action == "2" || action == "Order"){
            
            show_menu(menu , 10);
            
            while(true){
                
                cout << endl <<  "Item name:"; 
                cin >> item;
                cout << endl; 
                
                check = search_item(menu , item);
                if (check == 2000){
                    
                    cout << endl << item << "   " << "not found" << endl;
                    continue;
                        
                }
                
                if (check == 1000){
                    
                    break;
                    
                }
                
                
                cout << "Quantay:"; 
                cin >> quan;
                cout << endl; 
                
                priceXquantaty = stoi(menu[check][1]) * quan;
                
                Orders[items][0] = menu[check][0];
                Orders[items][1] = to_string(quan);
                Orders[items][2] = to_string(priceXquantaty);
                Orders[items][3] = to_string(order_id);
                
                items ++ ;
                
                total +=  priceXquantaty;
                
                cout << endl << "TOTAL: " << total << endl ;
                
            }
            cout << endl <<"total:" <<total << endl;
            order_id++ ;
            
        }
        
        else if (action == "3" || action == "Seacrh"){
            
            while(true){
                
                cout<< endl <<  "Order Id: "; 
                cin >> id;
                cout << endl ;
                
                if (id == "exit" ||id == ""){
                    break;
                }
                search_order(Orders , id);
            }
        }
        
        else if (action == "4" || action == "Display"){
            display_orders(Orders);
        }
        
        else if (action == "5" || action == "update"){
            while(true){
                
                cout<< endl <<  "Order Id: "; 
                cin >> id;
                
                if (id == "exit"){
                    break;
                }
                
                
                update_order(Orders , id);
                
            }
        }
        else if (action == "6" || action == "remove"){
            while(true){
                
                cout<< endl << "Order Id: "; 
                cin >> id;
                cout << endl;
                
                if (id == "exit"){
                    break;
                }
                
                
               remove_order(Orders , id);
                
            }
        }
    }
    
    cout << endl;
    cout << "-------- Restaurant Management System --------" << endl;
    cout << endl;
    
    cout << "Developed by:" << endl << endl;
    
    cout << "Ahmed Magdy    - 26121477" << endl;
    cout << "Omar Elakaly   - 26121480" << endl;
    cout << "Youssif Nader  - 26121466" << endl;
    cout << "Essam Tamer    - 26121450" << endl;
    cout << "Yousef Ahmed   - 26121467" << endl;
    cout << "Salem Mohamed  - 26121474" << endl;
    
    cout << endl;
    cout << "----------------------------------------------" << endl;
    cout << endl;
    
}
