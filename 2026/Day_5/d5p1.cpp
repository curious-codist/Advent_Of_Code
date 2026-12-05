#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

map<ll,int> m;

void func(ll cur_num, int cur_time,int max_time){
    m[cur_num]++;
    if (cur_time==max_time){
        return;
    }
    string s=to_string(cur_num);
    func(stoll(s+'9'),cur_time+1,max_time);
    func(stoll(s+'4'),cur_time+1,max_time);
    func(cur_num*9,cur_time+1,max_time);
    func(cur_num*7,cur_time+1,max_time);
    func(cur_num/3,cur_time+1,max_time);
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
    func(stoll(s1),cur_time+1,max_time);
    func(stoll(s2),cur_time+1,max_time);
    string s3;
    int n=s.size();
    for (int i=0;i<n-1;i++){
        s3+=s[i];
    }
    if (s3.size()==0){
        s3+='0';
    }
    func(stoll(s3),cur_time+1,max_time);
    string s4;
    while(cur_num>0){
        s4+=char('0'+cur_num%8);
        cur_num/=8;
    }
    if (s4.size()==0){
        s4+='0';
    }
    reverse(s4.begin(),s4.end());
    func(stoll(s4),cur_time+1,max_time);
}

int main(){
    for (int i=0;i<=3;i++){
        func(0LL,0,i);
    }
    ll sm=0;
    for (auto x:m){
        sm+=x.first;
    }
    cout<<sm<<'\n';
}