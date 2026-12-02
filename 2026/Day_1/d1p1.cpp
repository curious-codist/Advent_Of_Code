#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

int main(){
    string s;
    ifstream in("../input.txt");
    map<string,ll> m;
    while(getline(in,s)){
        m[s]++;
    }
    in.close();
    vector<pair<ll,string>> v;
    for (auto x:m){
        v.push_back({x.second,x.first});
    }
    sort(v.rbegin(),v.rend());
    ll ans=1;
    for (int i=0;i<3;i++){
        ans*=stoll(v[i].second);
    }
    cout<<ans<<'\n';
}