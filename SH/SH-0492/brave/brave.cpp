#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,ans,tot,ma[510001],mx[510001],suma[510001];
struct nodee{
	int a,x,t,st;
}s[510001];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		tot++;
		for(int i=1;i<=n;i++){
			cin>>ma[i];
			suma[i]=suma[i-1]+ma[i];
		}
		for(int i=1;i<=n;i++){
			cin>>mx[i];
		}
		for(int i=1;i<=q;i++){
			cin>>s[i].a>>s[i].x>>s[i].t;
			for(int j=1;j<n;j++){
				if(s[i].x>mx[j]&&s[i].x<mx[j+1]){
					s[i].st=j+1;
					break;
				}
			}
			if(s[i].x<mx[1])s[i].st=1;
			if(s[i].x>mx[n]){
				cout<<s[i].a<<" ";
				continue;
			}
			int l=s[i].st-1,r=s[i].st,movl=1,movr=1,dir=1;
			while(s[i].t>0&&(movl==1||movr==1)){
				//cout<<l<<" "<<r<<" "<<s[i].t<<" "<<dir<<" "<<s[i].a<<"\n";
				if(dir==1){
					if(r==n+1)break;
					if(s[i].t<(mx[r]-s[i].x))break;
					else {
						s[i].t-=mx[r]-s[i].x;
						s[i].x=mx[r];
						if(s[i].a>=ma[r]){
							s[i].a+=ma[r];
							r++;
							movr=1;
							movl=1;
						}
						else {
							dir=0;
							movr=-1;
						}
					}
				}
				else {
					if(l==0)break;
					if(s[i].t<(s[i].x-mx[l]))break;
					else {
						s[i].t-=s[i].x-mx[l];
						s[i].x=mx[l];
						if(s[i].a>=ma[l]){
							s[i].a+=ma[l];
							l--;
							movl=1;
							movr=1;
						}
						else {
							dir=1;
							movl=-1;
						}
					}
				}
			}
			cout<<s[i].a<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
