#include <iostream>
#include <vector>
using namespace std;
int main (){
    vector <int> v ={1,2,3,4,4,5,6,7} ;
    for (auto it =v.begin(); it!= v.end();it++){
        cout<< *(it)<<endl;
    }

    // vector<int> :: iterator its;
    // for (its =v.begin(); its!= v.end();its++){
    //     cout<<*(its);

    // }

    cout<< *(v.begin()); 
}