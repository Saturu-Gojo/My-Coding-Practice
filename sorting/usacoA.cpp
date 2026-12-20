#include <bits/stdc++.h>
using ll = long long;
using namespace std;
ll mod = 2e5+5;
vector<vector<int>> fac(1e5+1);


void solve(){
    freopen("haybales.in","r",stdin);
    freopen("haybales.out","w",stdout);
    int n,q;
    cin>>n>>q;
    vector<ll> v(n);
    for(int i=0; i<n; i++)cin>>v[i];

    sort(v.begin(),v.end());
    for(int i=0; i<q; i++){
        ll a, b;
        cin>>a>>b;
        int l = lower_bound(v.begin(),v.end(),a)-v.begin();
        int r = upper_bound(v.begin(),v.end(),b) - v.begin();
        cout<<r-l<<'\n';
    }
    
    
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);

    // for(int i=1; i<=1e5; i++){
    //     for(int j=i; j<=1e5; j+=i){
    //         fac[j].push_back(i);
    //     }
    // }

	int t=1;
    // cin>>t;
  
    while(t--)solve();

}