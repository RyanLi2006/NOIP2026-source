#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
template<typename T>void read(T &x){
	x=0;char c='?';bool f=0;
	while(c<'0'||c>'9')f|=(c=='-'),c=getchar();
	while(c>='0'&&c<='9')x=x*10+(c-'0'),c=getchar();
	if(f)x=-x;
	return;
}
int n,q,a[500005],st[500005][20],pos[500005];
long long pre[500005];
int cur,L,R;
long long pw,tim;
int x;
inline int Max(int l,int r){
	int len=log2(r-l+1);
	return max(st[l][len],st[r-(1<<len)+1][len]);
}
void solve(){
	read(n),read(q);
	for(int i=1;i<=n;i++)read(a[i]);
	pre[0]=0;
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)read(pos[i]);
	for(int j=0;j<20;j++)
		for(int i=1;i<=n;i++){
			if(j==0)st[i][j]=a[i];
			else st[i][j]=max(st[i][j-1],st[min(n,i+(1<<(j-1)))][j-1]);
		}
	pos[n+1]=pos[n];
	while(q--){
		read(pw),read(x),read(tim);
//		cout<<pw<<"-"<<x<<"-"<<tim<<"qwq\n";
		int l=1,r=n,mid;
		while(l<r){
			mid=(l+r)/2;
			if(pos[mid]>=x)r=mid;
			else l=mid+1;
		}
		bool flg=1,pr=1;
		int pL,pR;
		if((pos[l]-x>tim)||(x>pos[n]));
		else{
			tim-=pos[l]-x;
			cur=L=l,R=l-1;
			while(1){
				if(cur<=0||cur>n)break;
				pL=L,pR=R;
//				cout<<L<<" "<<R<<" "<<pw<<" "<<tim<<"Qw\n";
				if(flg){//->
//					cout<<"jumpR"<<cur<<" "<<tim<<' '<<pw;
					l=cur,r=n;
					while(l<r){
						mid=(l+r)/2;
						if((Max(cur,mid)<=pw)&&(pos[mid+1]-pos[cur]<=tim))l=mid+1;
						else r=mid;
					}
//					cout<<":"<<l<<'\n';
					pw+=max(0ll,pre[l-1]-pre[R]);
					if(pw>=a[l]){
						if(l>R)pw+=a[l];
						R=l;
						if(l==n)break;
						tim-=pos[l+1]-pos[cur];
						if(tim<0)break;
						cur=l+1;
					}
					else{
						if(R!=l)R=l-1;
						flg=0;
						if(l==1)break;
						tim-=pos[l]-pos[cur]+pos[l]-pos[l-1];
						if(tim<0)break;
						cur=l-1;
					}
				}
				else{//<-
//					cout<<"jumpL"<<cur<<" "<<tim<<' '<<pw;
					l=1,r=cur;
					while(l<r){
						mid=(l+r+1)/2;
						if((Max(mid,cur)<=pw)&&(pos[cur]-pos[mid-1]<=tim))r=mid-1;
						else l=mid;
					}
//					cout<<":"<<l<<'\n';
					pw+=max(0ll,pre[L-1]-pre[l]);
					if(pw>=a[l]){
						if(l<L)pw+=a[l];
						L=l;
						if(l==1)break;
						tim-=pos[cur]-pos[l-1];
						if(tim<0)break;
						cur=l-1;
					}
					else{
						if(L!=l)L=l+1;
						flg=1;
						if(l==n)break;
						tim-=pos[cur]-pos[l]+pos[l+1]-pos[l];
						if(tim<0)break;
						cur=l+1;
					}
				}
				bool pr_pr=pr;
				pr=0;
				if(L<pL)pr=1;
				if(R>pR)pr=1;
				if((!pr_pr)&&(!pr))break;
			}
		}
		cout<<pw;
		if(q)cout<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	read(c),read(t);
	while(t--)solve();
	return 0;
}
