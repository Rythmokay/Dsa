#include <iostream>
#include <list>
using namespace std;
int main (){
    list <int > l = {1,2,3,4};
    list<int> l2 (5,10);
    l.push_back(20);

//    cout<<l.front();
   list <int>  :: iterator iter ;
   for (auto it= l.begin();it!=l.end();it++){
     cout<< *it<<endl;
   }

   cout<<endl;
   for (iter=l2.begin();iter!=l2.end();iter++){
    cout<< *(iter)<<endl;

   }

}