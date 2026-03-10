# include <iostream>
using namespace std;
class tollboth{
private :   
int totalVehicles;
double totalRevenue;

public :
 void reset(){
     totalRevenue=0;
     totalVehicles=0;
 }

 tollboth() {
        totalVehicles = 0;
        totalRevenue = 0.0;
    }

 void vehiclePayingTOll(int vehicleType,double tollAmount){
    totalVehicles=totalVehicles+1;
    totalRevenue=totalRevenue+tollAmount;
 }

 int getTotalVehicles(){
    return totalVehicles;
 }

 double getTotalRevenue(){
    return totalRevenue;
 }
};

int main(){
   tollboth t1;
   
   int exit=1;
   while(exit){
     cout<<"enter 1 to Add a carr and collect"<< endl;
 cout<<"enter 2 to Add a truck and collect"<< endl;
cout<<"enter 3Add a bus and collect toll"<< endl;
cout<<"enter 4 Display total cars passed"<< endl;
cout<<"enter 5 Display total revenue collected"<< endl;
cout<<"enter 6 Reset booth statistics "<< endl;
cout<<"enter 7 to exit "<< endl;
int ans;
cin>>ans;

switch (ans)
    {
    case 1:
        t1.vehiclePayingTOll(1,180);
        break;
     case 2:
        t1.vehiclePayingTOll(2,300);
        break;
    case 3:
        t1.vehiclePayingTOll(3,350);
        break;
    case 4:{
      int totalvehicle=t1.getTotalVehicles();
      cout<<"total vehicle passed is :"<<totalvehicle;
        break;
    }
     case 5:{
     double totalrevenue=t1.getTotalRevenue();
       cout<<"total revenue collected is :"<<totalrevenue;
        break;
     }
       case 6:
       t1.reset();
        break;
         case 7:
         exit=0;
        break;
        
    default:
      cout<<"invalid input try again";
        break;
    }


   }
   return 0;
}