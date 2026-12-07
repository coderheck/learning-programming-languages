#include <iostream>
#include <string>
#include <vector>
using namespace std;
// #define tname "hsg122022b4"
#define tname "cntpalin"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll modn=1000000007;
ll fastpowmod(ll a,ll b){
	a%=modn;
	if(a==0){return 0;}
	ll res=1;
	while(b){
		if(b&1){res=(res*a)%modn;}
		a=(a*a)%modn;b>>=1;
	}
	return res;
}
string s;
ll cnt[26]={0};
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	for(const char &c:s){cnt[c-'A']++;}
	ll odd=0;
	for(ll i=0;i<26;i++){
		if(cnt[i]&1){
			odd++;
			if(odd>1){lout("0");return 0;}
		}
	}
	ll hl=s.size()>>1;
	vector<ll>fact(hl+1,1);
	for(ll i=1;i<=hl;i++){
		fact[i]=(fact[i-1]*i)%modn;
	}
	ll res=fact[hl];
	for(ll i=0;i<26;i++){
		if(cnt[i]>>1 > 1){
			res=(res*fastpowmod(fact[cnt[i]>>1],modn-2))%modn;
		}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
