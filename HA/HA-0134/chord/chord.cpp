#include<bits/stdc++.h>
using namespace std;
/*
给两个数加同一个数使得他们的最小公倍数最小
观察性质可以知道这个与差有关
加上同一个数之后的差是不变的

如果差是1，那么结果是相乘 
*/

typedef long long ll;
ll c,t;
ll a,b; 

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t-->0){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll del=b-a;
		if(del==0){
			cout<<a<<'\n';
			continue;
		}
		if(del%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(del>a){//找到第一个大于a的del因子 
			ll tmp=del;
			bool pd=false;
			for(int i=1;i*i<=del;i++){
				if(del%i==0){
					ll yz1=i;
					ll yz2=del/i;
					if(yz1>=a){
						cout<<yz1+del<<'\n';
						pd=true;
						break;	
					}
					if(yz2<a){
						cout<<tmp+del<<'\n';
						pd=true;
						break;
					}else{
						tmp=yz2;
					}
				}
			}
			if(!pd) cout<<tmp+del<<'\n';
//			if(a*a<del){
//				for(int i=1;i*i<=del;i++){
//					if(del%i==0 && i>=a){
//						cout<<i+del<<'\n';
//						break;
//					}
//				} 
//			}else{
//				ll tmp=del;
//				for(int i=1;i*i<=del;i++){
//					if(del%i==0){
//						ll yz=del/i;
//						if(yz<a){
//							
//							break;
//						}else{
//							tmp=yz;
//						}
//					}
//				}
//				cout<<tmp+del<<'\n';
//			}
		}else{//找到第一个x使得a+x是del的倍数 
			ll tmp=a%del;
			if(tmp!=0){
				tmp=del-tmp;
			} 
			a+=tmp;
			b+=tmp;
			cout<<a/del*b<<'\n';			
		}
	}
	return 0;
}
