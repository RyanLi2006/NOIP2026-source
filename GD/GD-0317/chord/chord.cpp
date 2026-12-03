#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,pm;
vector<int>pri;
bool isp[500006];
ll a,b,ans,base,x;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int i=2;i<=50000;i++){
		if(!isp[i]){
			pri.push_back(i);pm=i;
			for(int j=2;j*i<=50000;j++)isp[i*j]=1;
		}
	}
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		base=1,x=0;
		for(int i=0;i<pri.size();i++){
			int p=pri[i];
			if(p>a)break;
			if(a%p==0&&b%p==0){
				while(a%p==0&&b%p==0){
					a/=p,b/=p;
					base*=p;
				}
			}
		}	
		ans=a*b*base;
		if(b>=2*a){//case1
			for(int i=0;i<pri.size();i++){
				int p=pri[i];
				if(b-p*a>=0){
					x=b-p*a;
					if(x%(p-1)==0){
						ans=min(ans,((b-p*a)/(p-1)+b)*base);
//                        cout<<p<<" "<<x<<"\n"; 	
					}
				}
				else break;
			}
		}
		else{//case2
			while(b-a>1&&a!=1&&b%a!=0){
				b++,a++;
//				cout<<a<<" "<<b<<"\n";
				if(a<=pm&&!isp[a]&&b%a==0){base*=a,b/=a,a=1;continue;}
				for(int i=0;i<pri.size();i++){
					int p=pri[i];
					if(p>(a>>1))break;
					if(a%p==0&&b%p==0){
						while(a%p==0&&b%p==0){
							a/=p,b/=p;
							base*=p;
						}
					}
				}
			}
			if(a==1||b%a==0)x=b;
			else x=a*b;
			ans=min(ans,x*base);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
