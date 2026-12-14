#include <iostream>
#include <algorithm>
using namespace std;
#define tname "fcb001_maxsum"
#define ll long long 
const ll maxn=1005;
ll n,a[maxn];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin>>n;
	for(ll i=1;i<=n;i++){cin>>a[i];}
	ll cur=a[1],res=a[1];
	for(ll i=2;i<=n;i++){
		cur=max(cur+a[i],a[i]);
		res=max(res,cur);
	}
	cout<<res;
}
