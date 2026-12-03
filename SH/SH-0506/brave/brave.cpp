#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+9;
const int INF=0x3f3f3f3f;
int c,t;
int n,q;
ll a[N],s[N],x[N];
struct Node{
	ll i,b,y,r,ans;
}qs[N];
int nxt[N];
int L[N],R[N],cl,cr;
void del(int j){
	cr--;
	int k=j+1,ct=0,tp=cr;
	while(k<R[tp])ct++,k=nxt[k];
	k=j+1,cr+=ct,ct=0;
	while(k<R[tp])R[cr-ct]=k,ct++,k=nxt[k];
}
void add(int j){
	while(cl&&a[L[cl]]+s[L[cl]]<a[j]+s[j])cl--;
	L[++cl]=j;
}
int lfind(ll d){
	int l=1,r=cl+1;
	while(l<r){
		int mid=(l+r-1)>>1;
		if(d>=a[L[mid]]+s[L[mid]])r=mid;
		else l=mid+1;
	}
	return L[l-1]+1;
}
int rfind(ll d){
	int l=1,r=cr+1;
	while(l<r){
		int mid=(l+r-1)>>1;
		if(d>=a[R[mid]]-s[R[mid]-1])r=mid;
		else l=mid+1;
	}
	return R[l-1]-1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	//int cnt=0;
	while(t--){
		//cnt++;
		scanf("%d%d",&n,&q);
		//if(cnt==29)cout<<n<<" "<<q<<endl;
		for(int i=1;i<=n;i++){
			scanf("%lld",a+i);
			s[i]=s[i-1]+a[i];
			//if(cnt==29)cout<<a[i]<<" ";
		}
		//if(cnt==29)cout<<endl;
		for(int i=n;i;i--){
			int j=i+1;
			while(j<=n&&a[i]-s[i-1]>=a[j]-s[j-1])j=nxt[j];
			nxt[i]=j;
		}
		//cout<<"nxt:\n";
		//for(int i=1;i<=n;i++)
		//	cout<<nxt[i]<<" ";
		//cout<<endl;
		for(int i=1;i<=n;i++){
			scanf("%lld",x+i);
		//if(cnt==29)	cout<<x[i]<<" ";
		}
		x[0]=-INF,x[n+1]=INF;
		//if(cnt==29)cout<<endl;
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&qs[i].b,&qs[i].y,&qs[i].r);
			//if(cnt==29)cout<<qs[i].b<<" "<<qs[i].y<<" "<<qs[i].r<<endl;
			qs[i].i=i;
		}
		sort(qs+1,qs+1+q,[](Node A,Node B){
			return A.y<B.y;
		});
		cl=cr=0;
		R[0]=n+1;
		cr=1,del(0);
		for(int i=1,j=1;i<=q;i++){
			while(j<=n&&x[j]<qs[i].y)
				del(j),add(j),j++;
		//	cout<<" L: ";
		//	for(int k=1;k<=cl;k++)cout<<L[k]<<" ";
		//	cout<<endl<<" R: ";
		//	for(int k=1;k<=cr;k++)cout<<R[k]<<" ";
		//	cout<<endl;
		//	cout<<i<<" "<<qs[i].i<<" "<<j<<endl;
			if(j>n){
				qs[i].ans=qs[i].b;
				continue;
			}
			int pl=j,pr=j-1;
			ll tm=qs[i].r,pw=qs[i].b;
			while(tm>0){
				int lsl=pl,lsr=pr;
				int nr=rfind(pw-s[pl-1]);
		//		cout<<" "<<nr<<endl;
				if(tm<x[nr+1]-qs[i].y){
					ll pos=qs[i].y+tm;
					pr=max(pr,(int)(upper_bound(x+1,x+1+n,pos)-x-1));
					break;
				}
				tm-=x[nr+1]-qs[i].y,pr=nr;
				if(tm<x[nr+1]-qs[i].y||pr==n)break;
				tm-=x[nr+1]-qs[i].y;
				int nl=lfind(pw+s[pr]);
				//cout<<" "<<nl<<endl;
				if(tm<qs[i].y-x[nl-1]){
					ll pos=qs[i].y-tm;
					pl=min(pl,(int)(lower_bound(x+1,x+1+n,pos)-x));
					break;
				}
				tm-=qs[i].y-x[nl-1],pl=nl;
				if(tm<qs[i].y-x[nl-1]||pl==1)break;
				tm-=qs[i].y-x[nl-1];
		//		cout<<"  "<<pl<<" "<<pr<<endl;
				if(pl==lsl&&pr==lsr)break;
			}
		//	cout<<i<<" "<<pw<<" "<<pl<<" "<<pr<<endl;
			qs[i].ans=pw+s[pr]-s[pl-1];
		}
		sort(qs+1,qs+1+q,[](Node A,Node B){
			return A.i<B.i;
		});
		for(int i=1;i<=q;i++)
			printf("%lld ",qs[i].ans);
		printf("\n");
	}
	return 0;
}
