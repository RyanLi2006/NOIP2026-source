#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int st[500005],tail=0;
int sq[500005];
int l;
struct node{
	int a,x;
}k[500005];
struct node1{
	int b,y,r,id;
}s[500005];
int ans[500005];
bool cmp(node1 a,node1 b){
	return a.y<b.y;
}
int pre[500005],nxt[500005];
int ef(int L,int R,int t){
	int l=L,r=R,ans=L-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(k[mid].x-k[L].x<=t){
			l=mid+1;
			ans=mid;
		}
		else{
			r=mid-1;
		}
	}
	return sq[ans]-sq[L-1];
}
int ef1(int L,int R,int t){
	int l=L,r=R,ans=R+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(k[R].x-k[mid].x<=t){
			r=mid-1;
			ans=mid;
		}
		else{
			l=mid+1;
		}
	}
	return sq[R]-sq[ans-1];
}
int query(int L,int R,int b,int y,int r,int op){
	if(r==0){
		if(y==R&&b>=k[R].a)return k[R].a;
		if(y==L&&b>=k[L].a)return k[L].a;
		return 0;
	}
	if(op==1||op==2){
		if(b>=k[R].a){
			if(k[nxt[R]].x-k[y].x>r)return ef(y,nxt[R],r);
			return sq[nxt[R]-1]-sq[R-1]+query(L,nxt[R],b+sq[nxt[R]-1]-sq[R-1],nxt[R],r-(k[nxt[R]].x-k[y].x),1);
		}
		else{
			if(op==2)return 0;
			if(k[y].x-k[L].x>r)return 0;
			return query(L,R,b,L,r-(k[y].x-k[L].x),3);
		}
	}
	else{
		if(b>=k[L].a){
			if(k[y].x-k[pre[L]].x>r)return ef1(pre[L],y,r);
			return sq[y]-sq[pre[L]]+query(pre[L],R,b+sq[y]-sq[pre[L]],pre[L],r-(k[y].x-k[pre[L]].x),0);
		}
		else{
			if(op==3)return 0;
			if(k[R].x-k[y].x>r)return 0;
			return query(L,R,b,R,r-(k[R].x-k[y].x),2);
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>k[i].a;
			sq[i]=sq[i-1]+k[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>k[i].x;
		}
		k[0].x=-2e15;
		k[0].a=1e16;
		k[n+1].x=2e15;
		k[n+1].a=1e16;
		st[++tail]=0;
		for(int i=1;i<=n;i++){
			while(tail&&k[st[tail]].a<=k[i].a*2)tail--;
			pre[i]=st[tail];
			st[++tail]=i;
		}
		tail=1;
		st[tail]=n+1;
		for(int i=n;i>=1;i--){
			while(tail&&k[st[tail]].a<=k[i].a*2)tail--;
			nxt[i]=st[tail];
			st[++tail]=i;
		}
		for(int i=1;i<=q;i++){
			cin>>s[i].b>>s[i].y>>s[i].r;
			s[i].id=i;
		}
		sort(s+1,s+q+1,cmp);
		l=0;
		for(int i=1;i<=q;i++){
			while(k[l+1].x<=s[i].y)l++;
			if(s[i].r<k[l+1].x-s[i].y){
				ans[s[i].id]=s[i].b;
			}
			else{
				ans[s[i].id]=s[i].b+query(l,l+1,s[i].b,l+1,s[i].r-(k[l+1].x-s[i].y),1);
			}
		}
		for(int i=1;i<=q;i++)cout<<ans[i]<<' ';
		cout<<'\n';
	}
	return 0;
}
