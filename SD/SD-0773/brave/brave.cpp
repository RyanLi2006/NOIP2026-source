#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500005],x[500005],sum[500005],awa[500005];
int lwbn(int l,int r,int w1,int w2){
	int ans=l-1;
	while(l<=r){
		int md=(l+r)>>1;
		if(x[md]<=w2&&awa[md]<=w1) l=md+1,ans=md;
		else r=md-1;
	}
	return ans;
}
void mian(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[0]=-1e16,x[n+1]=1e16;
	for(int id=1;id<=q;id++){
		int b,y,r;
		cin>>b>>y>>r;
		int k=lower_bound(x+1,x+n+1,y)-x,i=k-1,j=k;
//		if(j==n+1){
//			cout<<b<<' ';
//			continue;
//		}
//cerr<<'!'<<i<<' '<<j<<'\n';
		while(1){
			int li=i,lj=j;
			if(r>=x[j]-y&&j!=n+1) r-=x[j]-y,y=x[j];
			else break;
			while(j<=n&&r>=0&&b>=a[j]){
				b+=a[j];
				if(x[j+1]-y<=r) r-=x[j+1]-y,y=x[j+1];
				else {
					r=-1;
					break;
				}
				j++;
			}
			if(j==n+1||r==-1) break;
			if(r>=y-x[i]&&i!=0) r-=y-x[i],y=x[i];
			else break;
			while(i>=1&&r>=0&&b>=a[i]){
				b+=a[i];
				if(y-x[i-1]<=r) r-=y-x[i-1],y=x[i-1];
				else {
					r=-1;
					break;
				}
				i--;
			}
			if(i==0||r==-1||i==li&&j==lj) break;
		}
//cerr<<'!'<<i<<' '<<j<<'\n';
		cout<<b<<' ';
	}
	cout<<'\n';
}
void mina(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		awa[i]=a[i]-sum[i-1];
		awa[i]=max(awa[i-1],awa[i]);
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		int b,y,r;
		cin>>b>>y>>r;
		cout<<sum[lwbn(1,n,b,y+r)]+b<<' ';
	}
	cout<<'\n'; 
}
signed main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c<15||c>17){
		while(t--) mian();
	}
	else{
		while(t--) mina();
	}
	return 0;
} 
//哦不，写了一个wa的正解，有没有人能帮我调一下qwq
//没有。 
//其实它连样例二都没过（划掉） 
//100+48+8+0, 不行了 
/*
#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500005],x[500005],prel[500005],prer[500005],tol[500005],tor[500005];
int stl[500005][21],str[500005][21];
int querl(int l,int r){
	int lg=log2(r-l+1);
	return max(stl[l][lg],stl[r-(1<<lg)+1][lg]);
}
int querr(int l,int r){
	int lg=log2(r-l+1);
	return max(str[l][lg],str[r-(1<<lg)+1][lg]);
}
int findl(int l,int r,int add,int pla,int tim,int atta){
	int start=l;
	int ans=l-1;
	while(l<=r){
		int md=(l+r)>>1;
		if(x[md]-pla>tim||querl(start,md)+prel[add]>atta) r=md-1;
		else l=md+1,ans=md;  
	}
	return ans;
}
int findr(int l,int r,int add,int pla,int tim,int atta){
	int start=r;
	int ans=r+1;
	while(l<=r){
		int md=(l+r)>>1;
		if(pla-x[md]>tim||querr(md,start)+prer[add]>atta) l=md+1;
		else r=md-1,ans=md;  
	}
	return ans;
}
void mian(){
	cin>>n>>q;
	prer[n+1]=0;
	prel[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=n;i++){
		prel[i]=prel[i-1]+a[i];
		tol[i]=a[i]-prel[i-1];
		stl[i][0]=tol[i];
	}
	for(int i=n;i>=1;i--){
		prer[i]=prer[i+1]+a[i];
		tor[i]=a[i]-prer[i+1];
		str[i][0]=tor[i];
	}
//	for(int i=1;i<=n;i++) cout<<prel[i]<<' '<<prer[i]<<' '<<tol[i]<<' '<<tor[i]<<'\n';
	for(int i=1;i<=20;i++){
		for(int j=1;j<=n-(1<<(i-1));j++){
			stl[j][i]=max(stl[j][i-1],stl[j+(1<<(i-1))][i-1]);
			str[j][i]=max(str[j][i-1],str[j+(1<<(i-1))][i-1]);
		}
	}
	for(int i=1;i<=q;i++){
		int b,y,tl;
		cin>>b>>y>>tl;
		int k=lower_bound(x+1,x+n+1,y)-x,l=k-1,r=k;
		while(1){
			int lsl=l,lsr=r;
			if(r<=n){
				int w=findl(r,n,l,y,tl,b);
				if(w>=r){
					if(w<n)tl-=x[w+1]-y;
					else tl=-1;
					r=w+1;
					y=x[w+1];
				}
				if(tl<0){
					break;
				}
			}
			else break;
			if(r==n+1||tl<0) break;
//			cout<<l<<' '<<w+1<<'\n';
			if(l>=1){
				int w=findr(1,l,r,y,tl,b);
				if(w<=l){
						if(w>1) tl-=y-x[w-1];
						else tl=-1;
						l=w-1;
						y=x[w-1];
						if(tl<0) break;
					}
		//			cout<<w-1<<' '<<r<<'\n';
			}
			else break;
			if(l<1||tl<0) break;
			if(l==lsl&&r==lsr) break;
		}
//		cout<<l<<' '<<r<<'\n';
		cout<<b+max(prel[r-1]-prel[l],0ll)<<' ';
	}
	cout<<'\n';
}
signed main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
//	freopen("brave2.in","r",stdin);
//	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) mian();
	return 0;
} 
*/
