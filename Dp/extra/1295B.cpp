#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    int n, x;
    cin >> n >> x;
    string s;
    cin>>s;
    int d = 0;
    for(char c:s){
        if(c=='0')d++;
        else d--;
    }
    ll p =0;
    ll ans=0;
    for(int i=0; i<n; i++){
        if(d==0){
            if(x==p){
                cout<<-1<<'\n';
                return;
            }
        }else{
            if((x-p)%d==0 && (x-p)/d>=0){
                ans++;
            }
        }
        if(s[i]=='0')p++;
        else p--;
    }
    cout<<ans<<'\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}
