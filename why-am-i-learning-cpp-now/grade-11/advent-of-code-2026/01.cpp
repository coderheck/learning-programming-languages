#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>
#include <functional>
using namespace std;
#define tname "01"
// #define tname "01_1_test"
#define umap unordered_map
umap<int,int>cnt;
struct aa{
	int a,c=0;
	bool operator < (const aa &rhs) const {return c<rhs.c;}
	bool operator > (const aa &rhs) const {return c>rhs.c;} 
	// part 1: sort desc order, get first 3 elements
	// part 2: sort asc order, get first 3 elements
};
vector<aa>b;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	int a;
	while(cin>>a){
		cnt[a]++;
	}
	for(auto it:cnt){
		b.push_back({it.first, it.second});
	}

	// sort(b.begin(),b.end(),greater<aa>()); // part 1
	sort(b.begin(),b.end()); // part 2
	
	// for(const aa &x : b){
	// 	cout<<x.a<<" "<<x.c<<"\n";
	// }
	cout<<b[0].a*b[1].a*b[2].a;
}

// solved
