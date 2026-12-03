#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a,b,ans,c,t;
bool check(int x){
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0){
			return false;
		}
	}
	return true;
}
int sd(int a,int b){
	if(a==0)return b;
	else return sd(b%a,a);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<=1000&&b<=1000){
			int mi=max(a,b);
			int mim=9999999999;
			for(int i=0;i<=mi;i++){
				mim=min(mim,(a+i)*(i+b)/sd(a+i,b+i));
			}
			cout<<mim<<"\n";
		}
		else{
			int sa=abs(a-b);
			if(sa==1){
				cout<<a*b<<"\n";
			}
			else if(max(a,b)%min(a,b)==0){
				cout<<max(a,b)<<"\n";
			}
			else if(check(sa)){
				int zs=b/sa;
				int zd=a*b/sa;
				for(int i=zs;i<=zd;i++){
					int ny=sa*i;
					if(ny>=max(a,b)&&(ny%(min(a,b)+ny-max(a,b)))==0){
						cout<<ny<<"\n";
					}
				}
			}
			else{
				if(sa>min(a,b)&&sa<min(a,b)*2){
					cout<<b+sa-min(a,b)<<"\n";
				}
				else if(sa<min(a,b)){
					int as=0;
					if(min(a,b)%sa==0){
						as=sa*(min(a,b)/sa);
					}
					else{
						as=sa*(min(a,b)/sa+1);
				}
					int tt=as-min(a,b);
					int ttt=tt+max(a,b);
					cout<<as*ttt/sd(as,ttt)<<"\n";
				}
				else{
					int as=sa/(sa/min(a,b));
					int tt=as-min(a,b);
					int ttt=max(a,b)+tt;
					cout<<as*ttt/sd(as,ttt)<<"\n";
				}
			}
		}
	}
	return 0;
}