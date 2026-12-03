#include<iostream>
#include<cstdio> 
#include<set>
#include<map>
#include<cmath>
#include<queue>
#define prim 100000
#define int long long
using namespace std;
bool B[100001];
int n,p[100001],tot=0,c,t,k[100001],a[100001];
void init(){
	for(int i=2;i<=prim;i++){
		if(B[i]==0) p[++tot]=i;
		for(int j=1;j<=tot&&i*p[j]<=prim;j++){
			B[i*p[j]]=1;
			if(i%p[j]==0)break;
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//init();
	//cout<<tot;
	cin>>c>>t;
	while(t--){
		int a1,b1;
		cin>>a1>>b1;
		if(a1==b1) cout<<a1<<'\n';
		else if(abs(a1-b1)==1) cout<<a1*b1<<'\n';
		else{
			//cout<<"gunmu";
			//map<int,bool>N;
			if(b1<a1) swap(a1,b1);
			int c=b1-a1,com=0;
			/*for(int i=1;i<=tot;i++){
				if(c%p[i]!=0){
					a[++com]=p[i];
					k[com]=0;
					while(c%p[i]!=0){
						c/=p[i];
						k[com]++;
					}
				}
			}
			if(c!=1){
				a[++com]=c;
				k[com]=1;
			}*/
			
			
			if(a1==1){
				cout<<b1<<'\n';
				continue;
			}
			if(a1>c){
				int x=(a1+c-1)/c;
				cout<<x*c*(x+1)<<'\n';
			}else if(a1==c){
				cout<<2*c<<'\n';
			}else{
				int dum1=0;
				for(int i=1;i<=sqrt(c);i++){
					if(c%i==0){
						if(c/i<a1) break;
						if(i>a1){
							dum1=c/i;
							break;
						}
						dum1=i;
					}
				}
				if(dum1==0){
					cout<<2*c<<'\n';
				}else{
					cout<<c/dum1+c<<'\n';
				}
			}
		}
	}
	return 0;
}
