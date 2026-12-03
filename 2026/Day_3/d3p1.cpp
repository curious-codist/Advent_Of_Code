#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

int main(){
    string s;
    ifstream in("../input.txt");
    vector<pair<int,int>> v;
    int n=0;
    int m;
    while(getline(in,s)){
        m=(int)s.size();
        for (int i=0;i<(int)s.size();i++){
            if (s[i]=='#'){
                v.push_back({i,n});
            }
        }
        n++;
    }
    in.close();
    int ans=0;
    for (int i=0;i<(int)v.size();i++){
        int x=v[i].first;
        int y=v[i].second;
        for (int len=1;(len<(m-x) && len<(n-y));len++){
            if (find(v.begin(),v.end(),make_pair(x+len,y))!=v.end() && find(v.begin(),v.end(),make_pair(x,y+len))!=v.end() && find(v.begin(),v.end(),make_pair(x+len,y+len))!=v.end()){
                ans++;
            }
        }
    }
    cout<<ans<<'\n';
}