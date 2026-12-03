//2
#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define pb push_back
#define ft first
#define sd second
using namespace std;
const int N=5e5+5;
int n,a[N],s[N],id[N],L,R;
struct node{
	int x[2];
}t[N*4];
int ask(int p,int l,int r,int x,int w,int bo){
	if(t[p].x[bo]<=w){
		if(bo)return n+1;//最小的位置 
		return 0;//最大的位置 
	}
	if(l==r)return l;
	int mid=(l+r)>>1;
	if(bo){
		int hui=n+1;
		if(x<=mid)hui=ask(p*2,l,mid,x,w,bo);
		if(hui==n+1)hui=ask(p*2+1,mid+1,r,x,w,bo);
		return hui;
	}
	int hui=0;
	if(x>mid)hui=ask(p*2+1,mid+1,r,x,w,bo);
	if(!hui)hui=ask(p*2,l,mid,x,w,bo);
	return hui;
}
void dfs(int l,int r,int to,int tim,int b,bool bo){
	if(tim<=0)return;
	if(to){//往右边去 
		int w=-s[l-1]+b;
		int id1=upper_bound(id+1,id+n+1,id[r]+tim)-id,id2;
		id1--;//能走到哪 
		if(id1==r)//走不动了 
			return;
		if(r!=n)id2=ask(1,1,n,r+1,w,1);//位置>=r+1,比这个值大 的第一个位置
		else return;
		if(id2==r+1){
			if(bo)return;tim-=2*(id[id2]-id[r]);
			tim-=id[r]-id[l];
			dfs(l,r,0,tim,b,1);return;
		}
		//否则走到id1
		if(id2<=id1){
			tim-=2*(id[id2]-id[r]);
			tim-=id[r]-id[l];r=id2-1;R=r;L=l;//更新一下走过的范围
			dfs(l,r,0,tim,b,0);return;
		}
		r=id1;R=r;L=l;//更新一下走过的范围
		return;
	}
	int w=s[r]+b,id2;
		int id1=lower_bound(id+1,id+n+1,id[l]-tim)-id;
		//能走到哪 
		if(id1==l)return;
		if(l!=1)id2=ask(1,1,n,l-1,w,0);
		else return;
	//	cout<<id1<<' '<<id2<<endl;
		if(id2==l-1){//走不动了 
			if(bo)return;
			tim-=2*(id[l]-id[id2]);
			tim-=id[r]-id[l];
			dfs(l,r,1,tim,b,1);return;
		} 
		//否则走到id1
		
		if(id2>=id1){
			tim-=2*(id[l]-id[id2]);
			tim-=id[r]-id[l];l=id2+1;R=r;L=l;//更新一下走过的范围
			dfs(l,r,1,tim,b,0);return;
		}
		l=id1;R=r;L=l;//更新一下走过的范围
		return;
}
void build(int p,int l,int r){
	if(l==r){
		t[p].x[1]=a[l]-s[l-1];t[p].x[0]=a[l]+s[l];
		return;
	}
	int mid=(l+r)>>1;
	build(p*2,l,mid);build(p*2+1,mid+1,r);
	for(int i=0;i<2;i++)t[p].x[i]=max(t[p*2].x[i],t[p*2+1].x[i]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);int c,T;
	cin>>c>>T;
	while(T--){int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>id[i];
		build(1,1,n);
	
		while(q--){int w,x,tim;
			cin>>w>>x>>tim;int to=1;//往右边 
			int wei=lower_bound(id+1,id+n+1,x)-id;//找到遇到的第一个魔物
			//cout<<"w"<<wei<<endl;
			if(wei>n||id[wei]-x>tim){
				cout<<w;if(q)cout<<' ';
				continue;//没找到,或者过不去 
			} 
			if(a[wei]>w){//打不过,转向 
				//cout<<wei<<endl;
				tim-=2*(id[wei]-x);
				to=0;wei--;
				if(!wei||x-id[wei]>tim){
					cout<<w;if(q)cout<<' ';
					continue;
				}
				if(a[wei]>w){cout<<w;if(q)cout<<' ';continue;}
				tim-=x-id[wei];L=wei,R=wei;
			//	cout<<wei<<' '<<tim<<endl;
				dfs(wei,wei,to,tim,w,0);
			}
			else {
				
				tim-=id[wei]-x;L=wei,R=wei;
				
				dfs(wei,wei,to,tim,w,0);
			}
			cout<<s[R]-s[L-1]+w;
			if(q)cout<<' ';
		}
		cout<<endl;
	}
	return 0;
}


