#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

int main(){
    string s;
    ifstream in("../input.txt");
    while(getline(in,s)){
        continue;
    }
    in.close();
    vector<char> v={'r','o','y','g','b','v'};
    map<char,int> m;
    for (auto c:s){
        m[c]++;
    }
    int cur=0;
    int sm=0;
    sm+=6*(m['r']);
    for (int i=5;i>0;i--){
        if (m[v[i]]){
            if (cur<i){
                sm+=(i-cur);
            }
            else{
                sm+=(6-cur+i);
            }
            cur=i;
            sm+=6*(m[v[i]]-1);
        }
    }
    cout<<sm<<'\n';
}