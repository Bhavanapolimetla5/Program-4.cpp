#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of elements:";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements:"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    map<int,int>mp;
    for(int i=1;i<=9;i++){
       for(int j=0;j<n;j++){
        if(arr[j]%i==0){
            mp[i]++;
        }
       }
    }
   cout << "{";
    bool first = true; 
    for (auto p : mp) {
        if (!first) cout << ", ";
        cout << p.first << ": " << p.second;
        first = false;
    }
    cout << "}" << endl;
}