#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b,cc,bs,cha;
ll ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		cc=min(a,b);
		b=max(a,b);
		a=cc;
		if(b%a==0){
			cout<<b<<'\n';
		}
		else{
			bs=b/a;
			cha=b-a;
			if(bs!=1){
//				cout<<"11  "<<bs<<'\n';
				int bm;
				if(cha%(bs-1)==0)ans=cha*bs/(bs-1);
				else{
					if(2*bs-2>cha){
						for(int i=1;i<=sqrt(cha);++i){
							if(cha%i==0){
								if(cha/i<bs-1){
									bm=cha/i;
									i=cha-1;
								}
								else bm=i;
							}
						}
					}
					else{
						for(int i=1;i<=sqrt(cha);++i){
							if(cha%i==0){
								if(i<bs-1){
									bm=i;
								}
								else i=cha-1;
							}
						}
					}
					ans=cha*(bm+1)/bm;
//					cout<<"1514   "<<bm<<'\n';
				}
			}
			else{
				bs=b/cha;
				if(bs*cha<b)bs++;
				ans=cha*bs*(bs-1);
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
