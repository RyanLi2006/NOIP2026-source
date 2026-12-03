#include <bits/stdc++.h>
#define int long long
using namespace std;

int C,T,n,q,a[510000],a1[510000],x[510000],s[510000],b,y,r,p,top,st[510000],st1[510000],ans[510000],beg[510000],eds[510000];

struct data1{
	int r,b,k;
};

vector<data1> e[510000],e1[510000];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> C >> T;
//	int tot=0;
	while(T--){
//		tot++;
		
//		if(tot==17){
//			cin >> n >> q,cout<<n<<" "<<q<<"\n";
//			for (int i=1; i<=n; i++)cin >> a[i],cout<<a[i]<<" ";cout<<"\n";
//			for (int i=1; i<=n; i++)cin>>x[i],cout<<x[i]<<" ";
//			cout<<"\n";
//			for (int i=1; i<=q; i++)cin>>b>>y>>r,cout<<b<<" "<<y<<" "<<r<<"\n";
//			cout<<"\n";
//			continue;
//		}
		
		cin >> n >> q;
		
		for (int i=0; i<=max(q+1,n+1); i++)  e[i].clear(), e1[i].clear()	,beg[i]=eds[i]=0,a[i]=0,a1[i]=0,s[i]=0,x[i]=0,ans[i]=0;
		
		for (int i=1; i<=n; i++)  cin >> a[i], s[i]=s[i-1]+a[i];
		for (int i=1; i<=n; i++)  cin >> x[i];
		
		x[0]=-1e9-7,x[n+1]=1e9+7;
		
//		s[n+1]=0;
		
//		for (int i=n; i; i--)  s1[i]=s1[i+1]+a[i];
		
		for (int i=1; i<=n; i++)  a1[i]=a[i]-s[n]+s[i];
		for (int i=1; i<=n; i++)  a[i]=a[i]-s[i-1];
		
		for (int i1=1; i1<=q; i1++){
			cin >> b >> y >> r;
			
			ans[i1]=b;
			
			if(y>x[n]){
//				ans[i1]=b;
				continue;
			}
			
			p=upper_bound(x+1,x+n,y)-x;
			
//			if()
			
			if(r-x[p]+y<0){
//				ans[i1]=b;
				continue;
			}
			
			e[p].push_back({r-x[p]+y,b,i1});
			
			
		}
		
		int bol=1;
		
		while(bol){
			bol=0;
			
			top=0;
			
			st1[0]=n+1;
			
			for (int i=n; i; i--){
				while(top && st[top]>=-a[i])  top--;
				
				st[++top]=-a[i],st1[top]=i;
				
				for (int j=0; j<e[i].size(); j++){
					int bb=e[i][j].b,rr=e[i][j].r,kk=e[i][j].k;
					
					p=lower_bound(st+1,st+top,-bb+s[i-1])-st-1;
					
					if(-bb+s[i-1]>st[top])  p=top;
	//				cout<<top<<" "<<st[top]<<" "<<-bb+s[i-1]<<"\n";
					int p1=upper_bound(x+1,x+n,x[i]+rr)-x-1;
					
					if(x[i]+rr>=x[n])  p1=n;
					
					int pp=st1[p];
	//				cout<<i<<" "<<j<<" "<<p1<<" "<<pp<<"\n";
					if(p1<pp){
						ans[kk]+=s[p1]-s[i-1];
					}
					else {
						ans[kk]+=s[pp-1]-s[i-1];
	//					cout<<ans[kk];
	//					cout<<666;
						eds[kk]=pp;
						
						if(!beg[kk])  beg[kk]=i-1;
						
						if(rr-2*(x[pp]-x[i])-(x[i]-x[beg[kk]])>=0 && beg[kk]>=1)  e1[beg[kk]].push_back({rr-2*(x[pp]-x[i])-(x[i]-x[beg[kk]]),bb+s[pp-1]-s[i-1],kk});
					}
				}
			}
	//		cout<<ans[1]<<"\n";
			for (int i=1; i<=n; i++)  e[i].clear();
			
			top=0;
			
			st1[0]=0;
			
			for (int i=1; i<=n; i++){
				while(top && st[top]>=-a1[i])  top--;
				
				st[++top]=-a1[i],st1[top]=i;
				
				for (int j=0; j<e1[i].size(); j++){
					int bb=e1[i][j].b,rr=e1[i][j].r,kk=e1[i][j].k;
					
					p=lower_bound(st+1,st+top,-bb+s[n]-s[i])-st-1;
					
					if(-bb+s[n]-s[i]>st[top])  p=top;
					
					int p1=lower_bound(x+1,x+n,x[i]-rr)-x;
					
	//				if(x[i]-rr<x[1])
					
					int pp=st1[p];
					
					if(p1>pp){
						ans[kk]+=s[i]-s[p1-1];
					}
					else {
						ans[kk]+=s[i]-s[pp];
						
						beg[kk]=pp;
						
						if(rr-2*(x[i]-x[pp])-(x[eds[kk]]-x[i])>=0 && eds[kk]<=n && bb+s[i]-s[pp]-s[eds[kk]-1]>=a[eds[kk]])  e[eds[kk]].push_back({rr-2*(x[i]-x[pp])-(x[eds[kk]]-x[i]),bb+s[i]-s[pp],kk}),bol=1;
					}
				}
			}
			
			for (int i=1; i<=n; i++)  e1[i].clear();
		}
//		if(tot==17){
		
		for (int i=1; i<q; i++)  cout << ans[i] << " ";
		
		cout << ans[q];
		
		cout << "\n";
//		}
		
//		for (int i=0; i<=2*n; i++)  e[i].clear,
	}
	
	return 0;
}
