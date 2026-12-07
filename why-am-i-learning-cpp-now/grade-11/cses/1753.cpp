#include <iostream>
#include <string>
using namespace std;
#define ll long long
const ll modN=1000000007;
const ll maxN=1000005;
ll maxsz=0,hsh1[maxN],h2=0,p[maxN];
string s,a;
ll res=0;
int main(){
	cin.tie(nullptr)->sync_with_stdio(0);
	p[0]=1,hsh1[0]=0;
	cin>>s>>a;
	s="#"+s;a="#"+a;
	for(ll i=1;i<(ll)s.size();i++){p[i]=(p[i-1]*331)%modN;}
	for(ll i=1;i<(ll)s.size();i++){
		hsh1[i]=(hsh1[i-1]*331+s[i]-'a'+1)%modN;
	}
	for(ll i=1;i<(ll)a.size();i++){
		h2=(h2*331+a[i]-'a'+1)%modN;
	}
	for(ll l=1,r=a.size()-1;r<(ll)s.size();l++,r++){
		ll h1=(hsh1[r]-hsh1[l-1]*p[r-l+1]+modN*modN)%modN;
		if(h1==h2){res++;}
	}
	cout<<res;
}
