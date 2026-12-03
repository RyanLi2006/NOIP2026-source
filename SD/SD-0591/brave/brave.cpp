#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int c,T;
ll n,q,x[N],a[N],b,y,r,s,ss,left,right;
bool flag1,flag2,flag3;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c==15||c==16||c==17){
			while(q--){
				flag1=0;
				cin>>b>>y>>r;
				for(int i=1;i<=n;i++){
					if(r<x[i]-y){
						cout<<b<<" ";
						flag1=1;
						break;
					}
					else if(b<a[i]){
						cout<<b<<" ";
						flag1=1;
						break;
					}
					else{
						b+=a[i];
					}
				}
				if(flag1==0){
					cout<<b<<" ";
				}	
			}
			cout<<"\n";
			continue;
		}
		while(q--){
			flag2=flag3=0;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				if(x[i]>y){
					flag3=1;
					s=i;
					break;
				}
			}
			if(flag3==0){
				cout<<b<<" ";
				continue;
			}
			r=r-(x[s]-y);
			if(r<0){
				cout<<b<<" ";
			}
			else if(r==0){
				if(b>=a[s]){
					cout<<b+a[s]<<" ";
				}
				else{
					cout<<b<<" ";
				}
			}
			else{
				for(int i=s;i<=n;i++){
					if(b<a[i]){
						r=r-(x[i]-x[s-1]);
						flag2=1;
						break;
					}
					b+=a[i];
					if(r<x[i+1]-x[i]){
						break;
					}
					r=r-(x[i+1]-x[i]);
					
				}
				if(flag2==0||r<0){
					cout<<b<<' ';
				}
				else{
					for(int i=s-1;i>=1;i--){
						if(b<a[i]){
							flag2=0;
							cout<<b<<" ";
							break;
						}
						b+=a[i];
						if(r<x[i]-x[i-1]){
							flag2=0;
							cout<<b<<" ";
							break;
						}
						r=r-(x[i]-x[i-1]);
					}
					if(flag2==1){
						cout<<b<<" ";
					}
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
