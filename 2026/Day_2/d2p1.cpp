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
    int cur=0;
    int sm=0;
    vector<char> v={'r','o','y','g','b','v'};
    for (auto c:s){
        int pos_next=find(v.begin(),v.end(),c)-v.begin();
        if (cur==pos_next){
            sm+=6;
        }
        else if (cur<pos_next){
            sm+=(pos_next-cur);
        }
        else{
            sm+=(6-cur+pos_next);
        }
        cur=pos_next;
    }
    cout<<sm<<'\n';
}