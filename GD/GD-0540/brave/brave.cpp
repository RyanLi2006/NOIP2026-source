#include<bits/stdc++.h>
#define int long long 
using namespace std;
int id,t,n,q,a[500005],pl[500005],ans[500005],sum[500005],s2[500005];
struct node{
	int atk,x,p,id;
}b[500005];
signed main()
{
//	system("fc brave.out brave6.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>id>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>pl[i];
		if(id>=15&&id<=17)
		{
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			for(int i=2;i<=n;i++) s2[i]=s2[i-1]+(pl[i]-pl[i-1]);
			for(int i=1;i<=q;i++){
				cin>>b[i].atk>>b[i].x>>b[i].p;
				b[i].id=i;
			}
			sort(b+1,b+q+1,[&](node l1,node l2){return l1.atk<l2.atk;});
			int r=1,atk=0;
			for(int i=1;i<=q;i++){
				atk+=b[i].atk-b[i-1].atk;
				while(r<=n)
				{
					if(atk>=a[r]) atk+=a[r],r++;
					else break;
				}
				int now=upper_bound(s2+1,s2+n+1,b[i].p-(pl[1]-b[i].x))-s2;
//				cout<<now<<endl;
				ans[b[i].id]=sum[min(now,r)-1]+b[i].atk;
			}
			for(int i=1;i<=q;i++){
				cout<<ans[i];
				if(i<q) cout<<" ";
			}
			cout<<endl;
			for(int i=1;i<=n;i++) sum[i]=s2[i]=0;
			continue;
		}
		while(q--)
		{
			int atk,x,p;
			cin>>atk>>x>>p;
			int r=upper_bound(pl+1,pl+n+1,x)-pl,l=r-1,flag=0;
			bool dir=1;
			while(1)
			{
				if((dir&&r>n)||(!dir&&l<1)) break;
				if(dir) p-=(pl[r]-x),x=pl[r];
				else p-=(x-pl[l]),x=pl[l];
				if(p<0) break;
				if(dir)
				{
					if(atk>=a[r]) atk+=a[r],r++,flag=0;
					else dir^=1,flag++;
				}else{
					if(atk>=a[l]) atk+=a[l],l--,flag=0;
					else dir^=1,flag++;
				}
				if(flag>1) break;
			}
			cout<<atk;
			if(q) cout<<" ";
		}
		cout<<endl;
//		if(id>=15&&id<=19)
//		{
//			for(int i=1;i<=q;i++){
//				cin>>b[i].atk>>b[i].x>>b[i].p;
//				b[i].id=i;
//			}
//			sort(b+1,b+n+1,[&](node l1,node l2){return l1.atk<l2.atk;});
//			int r=upper_bound(pl+1,pl+n+1,b[1].x)-pl,l=r-1,dir=1,flag=0,atk=a[1].atk;
//			for(int i=1;i<=q;i++){
//				while(1)
//				{
//					if((dir==1&&r>n)||(dir==-1&&l<1)) break;
//					if(dir==1) p-=(pl[r]-x),x=pl[r];
//					else p-=(x-pl[l]),x=pl[l];
//					if(p<0) break;
//					if(dir==1)
//					{
//						if(atk>=a[r]) atk+=a[r],r++,flag=0;
//						else dir=-1,flag++;
//					}else{
//						if(atk>=a[l]) atk+=a[l],l--,flag=0;
//						else dir=1,flag++;
//					}
//					if(flag>1) break;
//				}
//			}
//		}
	}
	return 0;
}
