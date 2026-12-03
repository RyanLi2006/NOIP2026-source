#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int a[N],aa[N];
int head[N],toto[N<<1],nxt[N<<1];
int b[N],cnt;
void add(int x,int y){
	toto[++cnt]=y;
	nxt[cnt]=head[x];
	head[x]=cnt;
}
bool t[N],t2[N];
int n;
long long ans2,ans,at[N];
void dfs2(int x,long long ans3){
	bool tt=false;
	for(int i=1;i<=n;++i){
		if(t[i]==0||t2[i]==0) continue;
		int o=0;
		int xx=i;
		long long mx1=0,mx2=0;
		for(int j=head[xx];j!=0;j=nxt[j]){
			int xx=toto[j];
			if(t[xx]&&t2[xx]) o++;
			if(t[xx]==1&&t2[xx]==0){
				if(at[xx]>mx1) mx2=mx1,mx1=at[xx];
				else if(at[xx]>mx2) mx2=at[xx];
			}
		}
		if(o>1) continue;
		tt=true;
		t2[xx]=0;
		at[xx]=a[xx]+mx1+mx2;
	//	if(at[xx]==3) puts("xx");
	//	cout<<mx1<<" "<<mx2<<endl;
		dfs2(xx,max(ans3,min(1ll*b[xx],at[xx])));
		at[xx]=a[xx];
		t2[xx]=1;
	}
	if(!tt){
		ans=min(ans,ans3);
	}
}
void jisuan(int q,int root){
	long long sum=0;
//	cout<<"fd"<<endl;
	
	for(int i=1;i<=n;++i){
		
		if(t[i]==0||t2[i]==0) continue;
//		cout<<"dsad"<<endl;
		int xx=i;
		int o=0;
		for(int j=head[xx];j!=0;j=nxt[j]){
			int xx=toto[j];
			if(t[xx]&&t2[xx]) o++;
		}
		if(o>1) continue;
		ans=1e18;
		t2[xx]=0;
		at[xx]=a[xx];
		dfs2(xx,min(b[xx],a[xx])*1ll);
		t2[xx]=1;
		if(sum==0) sum=ans;
		else sum=min(sum,ans);
		for(int j=1;j<=n;++j) t2[j]=1;
	}
	ans2=min(ans2,sum);
	
}
void dfs(int x,int w,int r,int cnt1,int q,int root){	
	aa[cnt1]=x;
	t[x]=0;
	if(r>0){
		for(int i=1;i<=cnt1;++i){
			int xx=aa[i];
			dfs(xx,w,r-1,cnt1+1,q,root);
		}
	}
	if(w>0){
		for(int i=head[x];i!=0;i=nxt[i]){
			int xx=toto[i];
			dfs(xx,w-1,r,cnt1+1,q,root);
		}
	}
	if(r==0&&w==0){
		for(int i=1;i<=cnt1;++i) t[aa[i]]=0;
		jisuan(q,root);
	}
	t[x]=1;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;scanf("%d%d",&c,&T);
	while(T--){
		cnt=0;
		int q;scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i) head[i]=0;
		for(int i=1;i<=n;++i) scanf("%d%d",a+i,b+i);
		for(int i=1;i<n;++i){
			int x,y;scanf("%d%d",&x,&y);
			add(x,y),add(y,x);
		}
		while(q--){
			int w,r;scanf("%d%d",&w,&r);
		//	cout<<w<<" "<<r<<"dsd"<<endl;
			ans2=1e18;
			for(int i=1;i<=n;++i){
				for(int j=1;j<=n;++j){
					t[j]=t2[j]=1;
				}
				dfs(i,w,r,1,q,i);
			}
			printf("%lld ",ans2);
		}
		puts("");
	}
	return 0;
}
