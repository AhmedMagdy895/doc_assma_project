
#include <iostream>
#include <string>
using namespace std;

void show_menu(string menu[][3] , int size){
    
    for(int i = 0 ; i < size ; i++){
        
        cout << i + 1 << "-" << menu[i][0]<<"     ";
        cout << menu[i][1] << " EGP" << endl;
        cout <<"Description: "  <<  menu[i][2]<< endl << endl;
        
    }
}

int search_item(string menu[][3] , string item = ""){
    
    cout <<endl<< "-----------SEARCH------------" << endl;
    
    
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

void search_order(string Orders[9999][4] , string order_id){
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
}

void display_orders(string Orders[9999][4]){
    int total = 0 , length = 0;
    
    for (int i = 0; i < 9999; i++) {

        if (Orders[i][0] == "") {
            break;
        }

        length++;
    }
    
    for (int i = 0 ; i < length ; i++){
        
        cout << endl << "----> "<< Orders[i][3] << "  " << Orders[i][0] << "     Quantay: " << Orders[i][1] << "    price: " << Orders[i][2] << endl;
        total += stoi(Orders[i][2]);
    }
    
    cout << endl << "total_sales: " << total<< endl ;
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

    string functions[] = {"Menu" , "Order" , "Seacrh" , "Display"};
    
    
    while(true){
        
        int quan = 0 , check = 2000 , total = 0  , priceXquantaty = 0;
        
        for(int i=0 ; i < 4 ; i++){
            
            cout << i+1 <<"-" << functions[i] << endl ;
        }
        
        
        cout << "Action : ";
        cin >> action ;
        cout<< endl;
        
        if (action == "exit"  || action == ""){
            
            return 0 ;
            
        }
        
        else if (action == "1" || action == "Menu"){
            
            show_menu(menu , 10);
            
            
        }
        
        else if (action == "2" || action == "Order"){
            
            show_menu(menu , 10);
            
            while(true){
                
                cout << "Item name:"; 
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
                
            }
            cout << endl <<"total:" <<total << endl;
            order_id++ ;
            
        }
        
        else if (action == "3" || action == "Seacrh"){
            
            while(true){
                
                cout<< "Order Id: "; 
                cin >> id;
                
                if (id == "exit" ||id == ""){
                    break;
                }
                search_order(Orders , id);
            }
        }
        
        else if (action == "4" || action == "Display"){
            display_orders(Orders);
        }
    }
    

    
}
