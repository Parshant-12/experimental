#include<bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false);cin.tie(NULL);
#define ll long long int
#define vi vector<int>
#define vpi vector<pair<int,int>>
#define vll vector<ll>
#define vpll vector<pair<ll,ll>>
#define deb(x) cout<<#x<<'='<<x<<"\n";
#define all(x) x.begin(),x.end()
#define decall(x) x.rbegin(),x.rend()

bool checkPrime(int n){
    if (n <= 1) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (int i = 5; i * i <= n; i += 6){
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}

void solve(){
    
}

int main(){
    fastio;
    int t;cin>>t;
    while(t--){
        solve();
    }
    return 0;
}