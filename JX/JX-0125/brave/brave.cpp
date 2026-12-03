#include<bits/stdc++.h>
using namespace std;
long long zhou[600010];
long long lun[600010];
long long gong[600010];
			long long b=0,zuo=0,r=0;
			long long gee=0;
	int c;
	int t;
		int n,q;
void fan(long long shu){
	if(gee%2==1){
		if(shu-1>0){
		for(int i=shu-1;i>0;i--){
					if(zuo-zhou[i]<=r){
						r=r-(zhou[i]-zuo);
						if(b<gong[i]){
							gee++;
							zuo=zhou[i]-1;
							fan(i);
							break;
						}
						else{
							zuo=zhou[i];
							zhou[i]=0;
							b+=gong[i];
						}
					}
					else{
						cout<<b<<endl;
						return;
					}
				}
			}
				else{
					cout<<b<<endl;
					return;
				}
	}
	else{
					for(int i=shu+1;i<=n;i++){
				if(zhou[i]>zuo){
					if(zhou[i]-zuo<=r){
						r=r-(zhou[i]-zuo);
						if(b<gong[i]){
							gee++;
							zuo=zhou[i]-1;
							fan(i);
							break;
						}
						else{
							zuo=zhou[i];
							zhou[i]=0;
							b+=gong[i];
						}
					}
					else{
						cout<<b<<endl;
						break;
					}
				}
			}
	}
	return;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c;
	cin>>t;
	int lunn=0;
	while(t--){
		lunn++;
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>gong[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>zhou[i];
			zhou[i]=(zhou[i]+1000000000)*1ll;
			lun[i]=(zhou[i]-zhou[i-1])*1ll;
		}
		while(q--){
		gee=0;
			cin>>b>>zuo>>r;
			zuo+=1000000000;
			for(int i=1;i<=n;i++){
				if(zhou[i]>zuo){
					if(zhou[i]-zuo<=r){
						r=r-(zhou[i]-zuo);
						if(b<gong[i]){
							gee++;
							zuo=zhou[i]-1;
							fan(i);
							break;
						}
						else{
							zuo=zhou[i];
							zhou[i]=0;
							b+=gong[i];
						}
					}
					else{
						cout<<b<<endl;
						break;
					}
				}
			}
		}
	}
	return 0;
}
