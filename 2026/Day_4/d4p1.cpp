#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

int main(){
    string s;
    ifstream in("../input.txt");
    int sm=0;
    while(getline(in,s)){
        int n=s.size();
        for (int len=1;len<=n;len++){
            bool flg=true;
            for (int i=0;i<len;i++){
                char cur='?';
                for (int j=i;j<n;j+=len){
                    if (s[j]=='?'){
                        continue;
                    }
                    if (cur=='?'){
                        cur=s[j];
                    }
                    else if (cur!=s[j]){
                        flg=false;
                        break;
                    }
                }
                if (!flg){
                    break;
                }
            }
            if (flg){
                sm+=len;
                break;
            }
        }
    }
    in.close();
    cout<<sm<<'\n';
}