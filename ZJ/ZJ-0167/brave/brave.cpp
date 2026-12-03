#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+5;
vector<int> pre[N],nxt[N];
int qz[N],a[N],b[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T,cas=0;
	cin>>C>>T;
	while(T--){
		int n,Q;
		cin>>n>>Q;
		cas++;
		qz[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			qz[i]=qz[i-1]+a[i];
			pre[i].clear();
			nxt[i].clear();
		}
		pre[0].clear();
		nxt[0].clear();
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		for(int i=1;i<=n;i++){
			pre[i]=pre[i-1];
			while(!pre[i].empty()){
				int x=pre[i][pre[i].size()-1];
				int sum=qz[i]-qz[x];
//				cout<<i<<" "<<x<<" "<<sum<<" "<<a[i]<<" "<<a[x]<<"++\n";
				if(sum+a[i]>=a[x]){
					pre[i].pop_back();
				}
				else{
					break;
				}
			}
			pre[i].push_back(i);
//			cout<<i<<" "<<pre[i].size()<<":::\n";
		}
		for(int i=n-1;i>=0;i--){
			nxt[i]=nxt[i+1];
			while(!nxt[i].empty()){
				int x=nxt[i][nxt[i].size()-1];
				int sum=qz[x-1]-qz[i];
				if(sum+a[i+1]>=a[x]){
					nxt[i].pop_back();
				}
				else{
					break;
				}
			}
			nxt[i].push_back(i+1);
		}
		for(int i=0;i<=n;i++){
			vector<int> tmpa,tmpb;
			tmpa.clear();
			tmpb.clear();
			for(int j:pre[i]){
				tmpa.push_back(j);
			}
			pre[i].clear();
			for(int j=tmpa.size()-1;j>=0;j--){
				pre[i].push_back(tmpa[j]);
			}
			for(int j:nxt[i]){
				tmpb.push_back(j);
			}
			nxt[i].clear();
			for(int j=tmpb.size()-1;j>=0;j--){
				nxt[i].push_back(tmpb[j]);
			}
		}
//		for(int i:nxt[2]){
//			cout<<i<<"##\n";
//		}
//		for(int i:pre[2]){
//			cout<<i<<"::\n";
//		}
		while(Q--){
			int x,y,z,nowa=-1,nowb=-1,l,r,zx=0,tim=0,ans,xx,yy,zz;
			cin>>x>>y>>z;
			xx=x,yy=y,zz=z;
			l=r=y;
			int ll=0,rr=n-1,res=n;
			ans=x;
			while(ll<=rr){
				int mid=(ll+rr)>>1;
				if(b[mid+1]>=y){
					res=mid;
					rr=mid-1;
				}
				else{
					ll=mid+1;
				}
			}
//			cout<<res<<"!!\n";
			int calc=0,prel,prer;
			while(1){
				prel=l;
				prer=r;
				if(zx==0){
					bool fl=0;
					if(nowa+1<nxt[res].size()&&x<a[nxt[res][nowa+1]]){
						tim+=b[nxt[res][nowa+1]]-y;
						y=b[nxt[res][nowa+1]];
						if(tim>z){
							fl=1;
						}
					}
					while(nowa+1<nxt[res].size()&&x>=a[nxt[res][nowa+1]]){
						nowa++;
						int now=nxt[res][nowa];
						if(nowa+1==nxt[res].size()){
							r=max(r,y+(z-tim));
							fl=1;
							break;
						}
						int tmp=nxt[res][nowa+1];
						if(b[tmp]-y+tim>z){
							r=max(r,y+(z-tim));
							fl=1;
							break;
						}
						else{
							r=max(r,b[tmp]-1);
							tim+=b[tmp]-y;
							x+=qz[tmp-1]-qz[now-1];
							y=b[tmp];
						}
					}
					if(nowa+1==nxt[res].size()||fl){
						break;
					}
					zx=1-zx;
				}
				else{
					bool fl=0;
					if(nowb+1<pre[res].size()&&x<a[pre[res][nowb+1]]){
						tim+=y-b[pre[res][nowb+1]];
						y=b[pre[res][nowb+1]];
						if(tim>z){
							fl=1;
						}
					}
					while(nowb+1<pre[res].size()&&x>=a[pre[res][nowb+1]]){
						nowb++;
						int now=pre[res][nowb];
						if(nowb+1==pre[res].size()){
							l=min(l,y-(z-tim));
							fl=1;
							break;
						}
						int tmp=pre[res][nowb+1];
						if(y-b[tmp]+tim>z){
							l=min(l,y-(z-tim));
							fl=1;
							break;
						}
						else{
							l=min(l,b[tmp]+1);
							tim+=y-b[tmp];
							x+=qz[now]-qz[tmp];
							y=b[tmp];
						}
					}
					if(nowb+1==pre[res].size()||fl){
						break;
					}
					zx=1-zx;
				}
//				cout<<l<<" "<<r<<" "<<tim<<" "<<x<<" "<<y<<" "<<"--\n";
				if(prel==l&&prer==r){
					calc++;
					if(calc>=2){
						break;
					}
				}
				else{
					calc=0;
				}
			}
			ll=1,rr=n;
			int resa=n+1,resb=0;
			while(ll<=rr){
				int mid=(ll+rr)>>1;
				if(l<=b[mid]){
					rr=mid-1;
					resa=mid;
				}
				else{
					ll=mid+1;
				}
			}
			ll=1,rr=n;
			while(ll<=rr){
				int mid=(ll+rr)>>1;
				if(b[mid]<=r){
					resb=mid;
					ll=mid+1;
				}
				else{
					rr=mid-1;
				}
			}
			if(resa<=resb){
				ans+=qz[resb]-qz[resa-1];
			}
			cout<<ans;
//			if(ans==34){
//				cout<<"##\n";
//				cout<<n<<"\n";
//				for(int i=1;i<=n;i++){
//					cout<<a[i]<<" ";
//				}
//				cout<<"\n";
//				for(int i=1;i<=n;i++){
//					cout<<b[i]<<" ";
//				}
//				cout<<"\n";
//				cout<<xx<<" "<<yy<<" "<<zz<<"\n";
//				return 0;
//			}
			if(Q){
				cout<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 1
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
*/