#include <iostream>
using namespace std;
#define tname "equalmod"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll gcd_e(const ll &a,const ll &b,ll &x,ll &y){
	if(b==0){return x=1,y=0,a;}
	ll d=gcd_e(b,a%b,y,x);
	y-=a/b*x;
	return d;
}
ll a,b,m;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>a>>b>>m;
	a=(a%m + m)%m;
	b=(b%m + m)%m;
	ll x0,y0,g=gcd_e(a,m,x0,y0);
	if(b%g){lout("0");return 0;}
	ll mprime=m/g,bprime=b/g;
	ll x1 = ((x0 % mprime + mprime)%mprime) * (bprime % mprime)%mprime;
	lout(g);
	for(ll k=0;k<g;k++){
		lout(x1 + k*mprime);
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
