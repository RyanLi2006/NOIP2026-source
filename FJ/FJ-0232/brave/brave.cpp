#include<iostream>
#include<algorithm>
#include<cstdio>
#define N 500005
#define int long long
using namespace std;
int id,T,n,Q,a[N],pos[N],pre[N],suf[N],tmp[N],mmax[N];
void solvenq(){
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>pos[i];
		while(Q--){
			int b,y,r; cin>>b>>y>>r;
			if(y>pos[n]){
				cout<<b;
				if(Q)
					cout<<' ';
				continue;
			}
			int R=upper_bound(pos+1,pos+n+1,y)-pos;
			int L=R-1;
			bool flag=true;
			int cnt=0;
			while(true){
				if(flag){
					int ned=pos[R]-y;
					if(r<ned)
						break;
					r-=ned;
					if(b>=a[R]){
						b+=a[R],y=pos[R],R++;
						cnt=0;
						if(R>n)
							break;
					}else{
						flag=false;
						y=pos[R];
						cnt++;
						if(cnt>=2)
							break;
						if(L<1)
							break;
					}
				}else{
					int ned=y-pos[L];
					if(r<ned)
						break;
					r-=ned;
					if(b>=a[L]){
						b+=a[L],y=pos[L],L--;
						cnt=0;
						if(L<1)
							break;
					}else{
						flag=true;
						y=pos[L];
						cnt++;
						if(cnt>=2)
							break;
					}
				}
			}
			if(Q)
				cout<<b<<' ';
			else
				cout<<b;
		}
		if(T)
			cout<<'\n';
	}
}
void solveB(){
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>pos[i];
		for(int i=1;i<=n;i++)
			pre[i]=pre[i-1]+a[i];
		suf[n+1]=0;
		for(int i=n;i>=1;i--)
			suf[i]=suf[i+1]+a[i];
		while(Q--){
			int b,y,r; cin>>b>>y>>r;
			if(y>pos[n]){
				if(Q)
					cout<<b<<' ';
				else
					cout<<b;
				continue;
			}
			int R=upper_bound(pos+1,pos+n+1,y)-pos;
			int L=R-1;
			bool flag=true;
			int cnt=0;
			while(true){
				if(flag){
					int ned=pos[R]-y;
					if(r<ned)
						break;
					r-=ned;
					if(b>=a[R]){
						b+=a[R],y=pos[R],R++;
						cnt=0;
						if(R>n)
							break;
						if(b>=30){
							int nxt=y+r;
							if(y+r>=pos[n]){
								b+=suf[R];
							}else{
								int nxtpos=upper_bound(pos+1,pos+n+1,nxt)-pos;
								b+=suf[R]-suf[nxtpos];
							}
							break;
						}
					}else{
						flag=false;
						y=pos[R];
						cnt++;
						if(cnt>=2)
							break;
						if(L<1)
							break;
					}
				}else{
					int ned=y-pos[L];
					if(r<ned)
						break;
					r-=ned;
					if(b>=a[L]){
						b+=a[L],y=pos[L],L--;
						cnt=0;
						if(L<1)
							break;
						if(b>=30){
							int nxt=y-r;
							if(y+r<=pos[1]){
								b+=pre[L];
							}else{
								int nxtpos=lower_bound(pos+1,pos+n+1,nxt)-pos;
								b+=pre[L]-pre[nxtpos-1];
							}
							break;
						}
					}else{
						flag=true;
						y=pos[L];
						cnt++;
						if(cnt>=2)
							break;
					}
				}
			}
			if(Q)
				cout<<b<<' ';
			else
				cout<<b;
		}
		if(T)
			cout<<'\n';
	}
}
void solveC(){
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>pos[i];
		for(int i=1;i<=n;i++)
			pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++)
			tmp[i]=a[i]-pre[i-1];
		for(int i=1;i<=n;i++)
			mmax[i]=max(mmax[i-1],tmp[i]);
		while(Q--){
			int b,y,r; cin>>b>>y>>r;
			int lim=0;
			if(y+r>=pos[n])
				lim=n;
			else
				lim=upper_bound(pos+1,pos+n+1,y+r)-pos-1;
			int L=1,R=lim,res=-1;
			while(L<=R){
				int mid=(L+R)>>1;
				if(b>=mmax[mid])
					res=mid,L=mid+1;
				else
					R=mid-1;
			}
			if(res!=-1)
				b+=pre[res];
			if(Q)
				cout<<b<<' ';
			else
				cout<<b;
		}
		if(T)
			cout<<'\n';
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>id>>T;
	if(id>=10&&id<=12){
		solveB();
		return 0;
	}
	if(id>=15&&id<=17){
		solveC();
		return 0;
	}
	solvenq();
	return 0;
}
