#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=600100;
ll n,q,c,T,a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;ll b,y,t;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e17;
		while(q--){
			cin>>b>>y>>t;//b¹¥y×øtÊ±
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}ll cnt=0,l=0,r=1;
			for(int i=n;i>=1;i--){
				if(x[i]<=y){
					l=i;
					break;
				}
			}if(x[l]<y)r=l+1;
			else r=l;
			bool f=0;
			while(cnt<t){
				ll ch=0,ch1=0; 
				if(r<=n&&!f){
					if(a[r]<=b&&cnt+x[r]-y<=t){
						cnt+=x[r]-y; 
						b+=a[r];
						y=x[r];
						r++;
					}else{
						ch++;
						if(cnt+x[r]-y<=t)cnt+=x[r]-y,y=x[r],f=1;
						else break;
					}
				}else ch1++;
				if(l>=1&&f){//cout<<"left"<<" ";
					if(a[l]<=b&&cnt+y-x[l]<=t){
						cnt+=y-x[l]; 
						b+=a[l];
						y=x[l];
						l--;
					}else {
						ch++;
						if(cnt+y-x[l]<=t)cnt+=y-x[l],y=x[l],f=0;
						else break;
					}
				}else ch1++;
				if(ch==2||ch1==2)break;
			//	cout<<ch<<"\n";
			}cout<<b<<' ';
		}cout<<'\n';
	}
	
	
	
	return 0;
}
