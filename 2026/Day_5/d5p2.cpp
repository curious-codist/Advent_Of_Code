#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

map<ll,int> m;

queue<ll> q;
vector<int> vis(1e5);

void test_push(ll num){
    if (num>=0 && num<1e4 && !vis[num]){
        vis[num]=1;
        q.push(num);
    }
}


int main(){
    vis[0]=1;
    q.push(0);
    while(!q.empty()){
        ll cur=q.front();
        q.pop();
        string s=to_string(cur);
        int n=s.size();
        test_push(stoll(s+'9'));
        test_push(stoll(s+'4'));
        test_push(cur*9);
        test_push(cur*7);
        test_push(cur/3);
        string s1,s2;
        for (char c:s){
            if (c=='1'){
                s1+='9';
            }
            else{
                s1+=c;
            }
        }
        for (char c:s){
            if (c=='0'){
                s2+='5';
            }
            else{
                s2+=c;
            }
        }
        test_push(stoll(s1));
        test_push(stoll(s2));
        string s3;
        for (int i=0;i<n-1;i++){
            s3+=s[i];
        }
        if (s3.size()==0){
            s3+='0';
        }
        test_push(stoll(s3));
        string s4;
        while(cur>0){
            s4+=char('0'+cur%8);
            cur/=8;
        }
        if (s4.size()==0){
            s4+='0';
        }
        reverse(s4.begin(),s4.end());
        test_push(stoll(s4));
    }
    ll sm=0;
    for (int i=0;i<1e4;i++){
        if (vis[i]){
            sm+=i;
        }
    }
    cout<<sm<<'\n';
    
}