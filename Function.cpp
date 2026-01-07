#include <iostream>
using namespace std;


//Function definition 
int printHello() {
    cout << "hello\n";
    return 3;
}

int main() {
    //function call 
    cout << printHello() << endl;
    return 0;
}


#include <iostream>
using namespace std;

int sum(int a, int b){
    double s = a + b;
    return s;
}

int main(){
    int a,b;
    cout << "a = ";
    cin >> a;

    cout << "b = ";
    cin >> b;

    cout << "Enter no. = " << sum(a,b) << endl;
    return 0;
}

#include <iostream>
using namespace std;

// min of 2 nums
int minOfTwo(int a, int b){ // parameters
    if (a<b){
        return a;
    }else {
        return b;
    }
}

int main(){
    cout << "min = " << minOfTwo(8,5) << endl;
    return 0 ; 
}