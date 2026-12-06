#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n;
    vector<int> list(n);
    cout << "Enter a vector size: ";
    cin >> n;
    int a;
    for(int i=0;i<n;i++){

        cin >> a;
        list[i] = a;

    }
    cout << "Arranged list is: ";
    for(int i=0;i<n;i++){

        cout << list[i] << "  ";

    }
    cout << "Reversed list is : ";
    for(int i=n;i<=0;i--){

            
           cout << list[i] << "  " ;

        }

    cout << " Size is " << list.size();




    return 0;
}