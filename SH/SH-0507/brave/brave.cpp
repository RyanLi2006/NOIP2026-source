#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500010],x[500010],f[500010][21][2],p[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=0;i<=20;i++)for(int j=0;j<=n+1;j++)f[j][i][0]=f[j][i][1]=0;
		for(int i=1;i<=n;i++)cin>>a[i],f[i][0][0]=f[i][0][1]=a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		a[0]=a[n+1]=0;
		x[0]=-1e18,x[n+1]=1e18;
		for(int i=1;i<=n+1;i++)p[i]=p[i-1]+a[i];
		for(int i=1;i<=20;i++){
			for(int j=1;j<=n-(1<<i)+2;j++)f[j][i][0]=max(f[j][i-1][0],f[j+(1<<(i-1))][i-1][0]-p[j+(1<<(i-1))-1]+p[j-1]);
			for(int j=n;j>=(1<<i)-1;j--)f[j][i][1]=max(f[j][i-1][1],f[j-(1<<(i-1))][i-1][1]-p[j]+p[j-(1<<(i-1))]);
		}
//		for(int i=0;i<=20;i++){
//			for(int j=1;j<=n;j++)cout<<f[j][i][0]<<" ";
//			cout<<endl;
//		}
//		for(int i=0;i<=20;i++){
//			for(int j=1;j<=n;j++)cout<<f[j][i][1]<<" ";
//			cout<<endl;
//		}
		for(int I=1;I<=q;I++){
			int b,y,r;
			cin>>b>>y>>r;
			int pos=lower_bound(x+1,x+n+1,y)-x,rp=y;
//				cout<<pos<<endl;
			vector<int> v;
			for(int i=0,k=0;;){
				int d=0,tp=pos,trp=rp;
				for(int j=20;j>=0;j--){
					if((k==0&&pos+(1<<j)>n+1)||(k==1&&pos-(1<<j)<0))continue;
					if(f[pos][j][k]<=b){
						if(!k)pos+=(1<<j),b+=p[pos-1]-p[pos-(1<<j)-1];
						else b+=p[pos]-p[pos-(1<<j)],pos-=(1<<j); 
						d+=(1<<j);
					}
				}rp=x[pos];
//				if(k)cout<<d<<endl;
				v.push_back(d);
				if(v.size()>=3&&v[v.size()-1]==0&&v[v.size()-2]==0&&v[v.size()-3]==0)break;
				i+=abs(rp-trp);
//				cout<<pos<<" "<<rp<<" "<<tp<<" "<<trp<<" "<<b<<endl;
				if(i>=r){
					if(!k)b-=p[pos-1]-p[tp-1];
					else b-=p[tp]-p[pos];
//					cout<<b<<endl; 
					int z=i-abs(rp-trp);
					int zp;
//					cout<<trp+r-z<<" "<<trp-r+z<<endl;
//					cout<<k<<endl;
					if(!k)zp=upper_bound(x,x+n+1,(k==0?trp+r-z:trp-r+z))-x;
					else zp=lower_bound(x,x+n+1,(k==0?trp+r-z:trp-r+z))-x;
					if(k==0&&zp>pos)zp=pos;
//					if(k==1&&a[zp]>b)zp++;
//					cout<<tp<<" "<<zp<<endl;
					if(!k)b+=p[zp-1]-p[tp-1];
					else b+=p[tp]-p[zp-1];
					break;
				}
				k=1-k;
				if(k)pos--;
				else pos++;
			}
			cout<<b;
			if(I<q)cout<<" "; 
		}
		cout<<"\n";
	}
	return 0;
}
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
//Amen.
