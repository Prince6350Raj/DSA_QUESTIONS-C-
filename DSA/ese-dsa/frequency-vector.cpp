#include<iostream>
#include<map>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }

    map<int,int>mp;
    
    for(int num:v){
        mp[num]++;
    }
    for(auto &pair:mp){
        cout<<pair.first<<" occurs "<<pair.second<< " times "<<endl;
    }
}