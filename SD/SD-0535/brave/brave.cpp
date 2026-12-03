#include<bits/stdc++.h>
using namespace std;
int ccc,T;
int n,q;
long long a[500005],x[500005];
long long attackp,directionp,timep;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>ccc>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>attackp>>directionp>>timep;
			if(directionp>x[n]){
				cout<<attackp<<' ';
				continue;
			}
			int flag=1;
			int l=1,r=n,mid=(l+r)/2;
			while(1){
				mid=(l+r)/2;
				if(l==mid)break;
				if(x[mid]>directionp)r=mid;
				else if(x[mid]<=directionp)l=mid;
			}
			if(directionp<x[1]){
				l=0;r=1;
			}
			if(x[l]==directionp){
				if(attackp>=a[l]){
					attackp+=a[l];
				}
				else {
					flag=-1;
				}
			}
			while(1){
				timep-=abs(x[r]-directionp);
				if(timep<0)break;
				directionp=x[r];
				if(attackp<a[r]){
					flag*=-1;
					r+=flag;
				}
				else {
					attackp+=a[r];
					r+=flag;
				}
				if(r<1||r>n)break;
			}
			cout<<attackp<<' ';
		}
		cout<<endl;
	}
	return 0;
}

