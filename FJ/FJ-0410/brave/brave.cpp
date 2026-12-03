#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,y;
long long b,r;
struct Node{
	int ad,x;
}num[600005];
void solve(int k,int add,int lst){
	if(k<1||k>n) return;
	r-=abs(num[k].x-y);
	if(r<0) return;
	//cout<<b<<" "<<y<<" "<<r<<endl;
	if(num[k].ad<=b){
		b+=num[k].ad;
		y=num[k].x;
		solve(k+add,add,lst);
	}else{
		if(num[lst].ad>b) return;
		y=num[k].x;
		solve(lst,-add,k);
	}
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::cin>>c>>t;
	while(t--){
		std::cin>>n>>q;
		for(int i=1;i<=n;i++) std::cin>>num[i].ad;
		for(int i=1;i<=n;i++) std::cin>>num[i].x;
		while(q--){
			std::cin>>b>>y>>r;
			if(y>num[n].x){
				cout<<b<<" ";
				continue;
			}
			int Min=abs(num[1].x-y),k=1;
			for(int i=2;i<=n;i++){
				if(abs(num[i].x-y)<Min){
					Min=abs(num[i].x-y);
					k=i;
				}else break;
			}
			if(num[k].x<y) k++;
			solve(k,1,k-1);
			std::cout<<b<<" ";
		}
		std::cout<<'\n';
	}
	return 0;
} 
