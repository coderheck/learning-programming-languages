#include <iostream>
#include <cmath>
#include <vector>
using namespace std;
#define tname "bai01"
#define ll long long
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=1000005;
bool cp(const ll &n){
    ll m=sqrt(n);
    return m*m == n;
}
ll n,cur=1;
ll a[maxn];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
    cin>>n;
    for(ll i=1;i<=n;i++){cin>>a[i];}
    vector<bool>mark(n+5,false);
    if(n<=18){ // sub 1: buffalo
        ll res=0;
        for(ll i=1;i<=n;i++){
            cur*=a[i];
            if(cp(cur)){mark[i]=true;res++;}
        }
        lout(res);
        for(ll i=1;i<=n;i++){oout((mark[i] ? "YES" : "NO"));}
    }else{
        lout("0");
        for(ll i=1;i<=n;i++){oout("NO");}
    }
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
