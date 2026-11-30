#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
#define tname "1920ucnn"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll gcd(const ll &a,const ll &b){return b?gcd(b,a%b):a;}
ll gc=1,n;
vector<ll>res;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(ll i=1,a;i<=n;i++){
		cin>>a;
		if(i==1){gc=a;}else{gc=gcd(gc,a);}
	}
	for(ll i=1;i*i<=gc;i++){
		if(gc%i==0){
			res.push_back(i);
			ll j=gc/i;
			if(i!=j){res.push_back(j);}
		}
	}
	sort(res.begin(),res.end());
	if(res.empty() || (res.size()==1 && res[0]==1)){
		lout("-1");
	}else if(res.size()>=2 && res[1]!=1){
		lout(res[1]);
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
