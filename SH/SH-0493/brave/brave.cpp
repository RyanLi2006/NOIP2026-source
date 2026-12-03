//这是世界上最好写的暴力，你也来试试吧 
#include<bits/stdc++.h>
#define int long long
#define f first
#define s second
using namespace std;
int c,t,n,q,ez[600100],pre[600100],aans;
vector<pair<int,int> > v,dif;
bool vis[600100];
bool cmp(pair<int,int> x,pair<int,int> y){
	return x.s<y.s;
}
void dfs(int fst,int turn,int tms,int brv){
//	puts("indfs");
//	cout<<turn;
	if(tms<=0){
		printf("%lld ",brv);
		return ;
	}
	if(turn==1){
		int i=fst+1;
		bool flag=true;
		if(v[fst].f>brv&&!vis[fst]){
			tms-=abs(v[fst].f-v[fst-1].f);
			if(tms<=0){
				printf("%lld ",brv);
				return ;
			}
			dfs(fst-1,0,tms,brv);
			if(tms<=0){
				printf("%lld ",brv);
				return ;
			}
//			puts("deadon1");
		}else{
		if(!vis[fst])brv+=v[fst].f;
		for(i;i<n;i++){
			if(v[i].s-v[i-1].s>tms){
				printf("%lld ",brv);
				return ;
			}
			tms-=(v[i].s-v[i-1].s);
			if(vis[i]==1){
				continue;
			}
			if(v[i].f>brv){
				flag=false;
				break;
			}
			else{
				brv+=v[i].f;
				vis[i]=1;
			}
		}
		if(flag){
			printf("%lld ",brv);
			return ;
		}
		tms-=abs(v[i-1].s-v[i].s);
		if(tms<0){
			printf("%lld ",brv);
			return ;
		}
//		puts("dadon23");
		dfs(i-1,0,tms,brv);
	}
	}
	else{
		int i=fst-1;
		bool flag=true;
		if(v[fst].f>brv&&!vis[fst]){
			tms-=abs(v[fst].f-v[fst+1].f);
			if(tms<=0){
				printf("%lld",brv);
				return ;}
			dfs(fst+1,1,tms,brv);
			if(tms<=0){
				printf("%lld ",brv);
				return ;
			}
//			puts("deadon1");
		}else{
		if(!vis[fst])brv+=v[fst].f;
		for(i;i>=0;i--){
			if(v[i+1].s-v[i].s>tms){
				printf("%lld ",brv);
				return ;
			}
			tms-=(v[i+1].s-v[i].s);
			if(vis[i]==1){
				continue;
			}
			if(v[i].f>brv){
				flag=false;
				break;
			}
			else{
				brv+=v[i].f;
				vis[i]=1;
			}
		}
		if(flag){
			printf("%lld ",brv);
			return ;
		}
		tms-=abs(v[i+1].s-v[i].s);
		if(tms<0){
			printf("%lld ",brv);
			return ;
		}
		dfs(i+1,1,tms,brv);
	}
	}
}
void solve1(){
	while(q--){
		int x,y,z;
		scanf("%lld%lld%lld",&x,&y,&z);
		int pps=y+z,ans=-1;
		int l=0,r=n-1;
		while(l<=r){
			int mid=(l+r)/2;
			if(v[mid].s<=pps){
				l=mid+1;
				ans=mid;
			}
			else r=mid-1;
		}
		if(ans==-1){
			ans=x;
		}
		else ans=x+pre[ans];
		l=0,r=(int)dif.size()-1;
		int tmp=-1;
		while(l<=r){
			int mid=(l+r)/2;
			if(dif[mid].f>x){
				r=mid-1;
				tmp=mid;
			}
			else l=mid+1;
		}
		if(tmp==-1) ans=x;
		else ans=min(ans,x+pre[dif[tmp].s-1]);
		printf("%lld ",ans);
	}
	printf("\n");
}
void solve2(){
	while(q--){
		for(int i=0;i<n;i++){
			vis[i]=0;
		}
		int x,y,z;
		cin>>x>>y>>z;
		int l=0,r=n-1,ans=-1;
		while(l<=r){
			int mid=(l+r)/2;
			if(v[mid].s>y){
				r=mid-1;
				ans=mid;
			}
			else l=mid+1;
		}
	//	cout<<ans<<" "<<v[ans].s<<"\n";
		z-=(v[ans].s-y);
		if(z<0||ans==-1){
			printf("%lld ",x);
			continue;
		}
		aans=x;
		dfs(ans,1,z,x);
	}
	printf("\n");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		dif.clear();
		v.clear();
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			int x;scanf("%lld",&x);
			v.push_back({x,0});
		}
		for(int i=1;i<=n;i++){
			int x;scanf("%lld",&x);
			v[i-1].s=x;
		}
		pre[0]=v[0].f;
		for(int i=1;i<n;i++){
			pre[i]=pre[i-1]+v[i].f;
		}
		sort(v.begin(),v.end(),cmp);
		int sum=0;
		for(int i=0;i<n;i++){
			ez[i]=v[i].f-sum;
			sum+=v[i].f;
		}
		int maxn=0;
		for(int i=0;i<n;i++){
			if(ez[i]>maxn){
				dif.push_back({ez[i],i});
				maxn=ez[i];
			}
		}
		dif.push_back({1e9+10,n});
		if(c>9){
			solve1();
		}
		else solve2();
	}
	return 0;
} 
