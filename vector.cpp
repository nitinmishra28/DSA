#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<string>val = {"Volvo", "Bmw", "Audi"};

  //  for (string i : val){
  //    cout<<i<<" "<<endl;
  //  }

  // cout<<val[2];
  val.push_back("Harrier");
  val.pop_back();
 for(string newVal :val){
   cout<<newVal<<endl;
 }
}