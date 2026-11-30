#include <iostream>
#include <unordered_map>
#include <cmath>
int n,a;
std::unordered_map<int,int>cnt;
int main(){
	cnt.max_load_factor(0.25);
	std::cin>>n;
	cnt.reserve(n);
	while(n--){std::cin>>a;cnt[a]++;}
	std::cout<<cnt.size();
}
