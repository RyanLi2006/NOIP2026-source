#include<bits/stdc++.h>//555T1没切掉我要被砍成邵子乐……不要啊！！！ 
#define int long long//求求你了，不求多，60就行…… 
using namespace std;
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b,p; cin>>a>>b;
		if(a<b) swap(a,b);
		int x=a-b; p=x;
		if(x==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(a==1||b==1){
			cout<<max(a,b)<<'\n';
			continue;
		}
		for(int i=2;i*i<=p;i++)
			while(p%i==0) p/=i;
		if(p>1){
			for(int i=1;i;i++){
				if(x*i>=a){
					cout<<x*i<<'\n';
					break;
				}
			}	
			continue;
		}
		if(b<x&&a>x){
			for(int i=0;i<=x;i++){
				if((a+i)%(b+i)==0){
					cout<<a+i<<'\n';
					break;
				}
			}
		}else{
			for(int i=0;i<=x;i++){
				if((a+i)%x==0){
					cout<<(a+i)/x*(b+i)<<'\n';
					break;
				}
			}
		}
		
	}
	return 0;
}
