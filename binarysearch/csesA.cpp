#include <bits/stdc++.h>
using ll = long long;
using namespace std;

bool possible(vector<ll> &v, ll r, ll k){
    ll cnt =1;
    ll curr = 0;
    for(int x : v){
        if(x>r) return false;
        else if(curr+x>r){
            cnt++;
            curr=x;
        }else{
            curr+=x;
        }
    }
    if(cnt<=k)return true;
    return false;

}

void solve(){
    ll n,k;
    cin>>n>>k;
    vector<ll> v(n);
    ll sum = 0;
    ll ele = 0;
    for(int i=0; i<n; i++){
        cin>>v[i];
        sum+=v[i];
        ele=max(ele,v[i]);
    }
    if(k==1){
        cout<<sum<<'\n';
        return;
    }

    ll mini = LLONG_MAX;
    ll l=ele;

    ll h=sum;

    while(l<=h){
        ll mid = l + (h-l)/2;
        if(possible(v,mid,k)){
            h=mid-1;
            mini = min(mini,mid);
        }else{
            l=mid+1;
        }
    }
    cout<<mini<<'\n';

    
}

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);

    // for(int i=1; i<=1e5; i++){
    //     for(int j=i; j<=1e5; j+=i){
    //         fac[j].push_back(i);
    //     }
    // }

    // freopen("cowdance.in","r",stdin);
    // freopen("cowdance.out","w",stdout);

	int t=1;
    // cin>>t;


  
    while(t--)solve();

}