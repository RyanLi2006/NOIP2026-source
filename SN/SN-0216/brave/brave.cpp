#include<bits/stdc++.h>
using namespace std;
const int K=5e5+10;
int c1,t,n,q;
int a[K],b[K],max1[K],max2[K];
long long s[K];
long long c[K];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>c1>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>b[i];
		s[0]=max1[0]=max2[n+1]=0;
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) c[i]=(long long)a[i]-s[i-1];
//		for(int i=1;i<=n;i++) cout<<c[i]<<" ";
//		cout<<"\n";
		for(int i=1;i<=n;i++) max1[i]=max(max1[i-1],a[i]);
		for(int i=n;i>0;i--) max2[i]=max(max2[i+1],a[i]);
		for(int i=1;i<=q;i++)
		{
			long long w,xx,ti;
			cin>>w>>xx>>ti;
			int yy=upper_bound(b+1,b+n+1,xx)-b;
			if(yy==1)
			{
				int wall1=upper_bound(c+1,c+n+1,w)-c;
				int wall2=upper_bound(b+1,b+n+1,xx+ti)-b;
//				cout<<c[wall1]<<"\n";
//				cout<<wall1<<"\n";
				cout<<w+s[min(wall1,wall2)];
				if(i<q) cout<<" ";
				continue;
			}
//			cout<<t<<" "<<i<<" "<<yy<<"\n";
			int L=yy-1,now1=-1,nxt=yy,op=1;
			bool flag=1;
			while(1)
			{
				if(now1==-1)
				{
					if(ti<abs(b[nxt]-xx)) break;
					ti=ti-abs(b[nxt]-xx);
				}
				else
				{
//					cout<<abs(b[nxt]-b[now1])<<"??\n";
					if(ti<abs(b[nxt]-b[now1])) break;
					ti=ti-abs(b[nxt]-b[now1]);
				}
				now1=nxt;
				if(now1<=0||now1>=n+1) break;
//				cout<<i<<" "<<now1<<" "<<w<<" "<<ti<<"\n";
				if(w>=a[now1])
				{
//					cout<<i<<" "<<w<<" OK\n";
					w=w+a[now1],nxt=now1+op;
					if(op==1&&max2[nxt]<=w)
					{
						int xx2=upper_bound(b+nxt,b+n+1,ti+b[now1])-b;
						w=w+s[xx2-1]-s[nxt-1];
						break;
					}
					if(op==-1&&max1[nxt]<=w)
					{
						int xx2=lower_bound(b+1,b+nxt+1,b[now1]-ti)-b;
						w=w+s[nxt]-s[xx2-1];
						break;
					}
					flag=1;
				}
				else
				{
//					cout<<"OK: "<<nxt<<" "<<L<<" "<<ti<<"\n";
					nxt=L;
					if(flag==0) break;
					flag=0;
					L=now1;
					op=-op;
				}
			}
			cout<<w;
			if(i<q) cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
