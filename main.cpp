#include <iostream>
#include <string>
#include "utils.hpp"
using namespace std;



string getemail () {
string email ;
while(true){
cout<<"enter email address "<<endl;
getline(cin,email);

try{
check_email(email);
break;
}
catch(invalid_argument &e){
cout<<"Error"<<endl;
}
}
return email;
}



int main(){
string email=getemail();

cout<<email<<endl;

}
