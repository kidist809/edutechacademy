#include <iostream>
using namespace std;
int main() {
int *ptr, var1;
ptr=&var1;
*ptr=42;
cout<<var1<<endl;
cout<<*ptr<<endl;

    return 0;
}
//var1=42 , *ptr1=42
