#include<bits/stdc++.h>
using namespace std;
using ll = long long;


void solve(){
    ll n;
    cin>>n;
    string s;
    cin>>s;
    string a="";
    string b="";
    bool flag = true;
    for(int i=0; i<n; i++){
        char c = s[i];
        if(c=='2'){
            if(flag){
                a+='1';
                b+='1';
            }else{
                a+='0';
                b+='2';
            }
            
        }else if(c=='1'){
            if(flag){
               a+='1';
               b+='0'; 
               flag=false;
            }else{
                a+='0';
                b+='1';
            }
            
            
        }else{
            a+='0';
            b+='0';
        }
    }
    cout<<a<<'\n';
    cout<<b<<'\n';
    
}


int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}

