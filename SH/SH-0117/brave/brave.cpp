#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[514514],xs[514514];
long long sm[514514];
int st[514514][24],st2[514514][24];
int lg[1014514];
inline int sumx(int l,int r){
	return sm[r]-sm[l-1];
}
inline int qr(int l,int r){
	return min(st[l][lg[r-l+1]],st[r-(1<<lg[r-l+1])+1][lg[r-l+1]])-sumx(1,l-1);
}
inline int qr2(int l,int r){
	return min(st2[l][lg[r-l+1]],st2[r-(1<<lg[r-l+1])+1][lg[r-l+1]])-sumx(r+1,n);
}
int cnt=0;
signed main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	memset(st,0x3f,sizeof(st));
	memset(st2,0x3f,sizeof(st));
	for(int i=2;i<=500000;i++){
		lg[i]=lg[i/2]+1;
	}
	while(t--){
		cnt++;
		cin>>n>>q;
		sm[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sm[i]=sm[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>xs[i];
			st[i][0]=sumx(1,i-1)-a[i];
			st2[i][0]=sumx(i+1,n)-a[i];
		}
		for(int l=1;l<=lg[n];l++){
			for(int i=1;i<=n;i++){
				st[i][l]=min(st[i][l-1],st[i+(1<<(l-1))][l-1]);
				st2[i][l]=min(st2[i][l-1],st2[i+(1<<(l-1))][l-1]);
			}
		}
		//cout<<qr(1,5)<<" "<<qr2(1,5)<<'\n';
		//cout<<qr(2,4)<<" "<<qr2(2,4)<<'\n';
		//cout<<qr(1,3)<<" "<<qr2(1,3)<<'\n';
		//cout<<qr(5,5)<<" "<<qr(5,6)<<"\n";
		for(int j=1;j<=q;j++){
			int b,rt,y;
			cin>>b>>y>>rt;
//			if(cnt==2396){
//				cout<<b<<" "<<y<<" "<<rt<<"\n";
//			}
			int pr=upper_bound(xs+1,xs+n+1,y)-xs;
			int pl=lower_bound(xs+1,xs+n+1,y)-xs-1;
			int bw=0,r2=0,du=0,du2=0,p;
			if(pr>n){
				cout<<b<<" ";continue;
			}if(xs[pr]-y>rt){
				cout<<b<<" ";continue;
			}
			p=pr-1;
			//cout<<p<<'\n';
			int fl=0;
			while(1){
				int l=pr,r=n,ans=p;
				while(l<=r){
					int mid=(l+r)>>1;
					if(qr(pr,mid)+b>=0&&rt-(xs[mid]-y)>=0){
						l=mid+1;
						ans=mid;
					}else{
						r=mid-1;
					}
				}
				if(ans==p){
					if(fl==3){
						cout<<b<<' ';break;
					}
					fl++;
					r2=rt-(xs[ans]-y);
					du=(xs[ans+1]-xs[ans])+(xs[ans+1]-xs[pl+1]);
					bw=b;
				}else{
					fl=0;
					//cout<<">"<<ans<<":"<<a[ans]<<"|"<<bw<<">";
					if(ans>=n){
						cout<<b+sumx(pr,ans)<<' ';
						break;
					}
					if(pl<=0){
						cout<<b+sumx(pr,ans)<<' ';
						break;
					}
					r2=rt-(xs[ans]-y);
					du=(xs[ans+1]-xs[ans])+(xs[ans+1]-xs[pl+1]);
					bw=b+sumx(pr,ans);
				}
				
				if(r2<du||r2<=0){
					cout<<bw<<' ';
					//cout<<">"<<ans<<":"<<r2<<"|"<<bw<<":"<<b<<"p"<<p<<">";
					break;
				}
				//cout<<">"<<ans<<":"<<p<<"|"<<bw<<">";
				pr=ans+1;
				r2=r2-du;
				p=pl+1;y=xs[p];
				l=1;r=pl;int ans2=p;
				while(l<=r){
					int mid=(l+r)>>1;
					if(qr2(mid,pl)+bw>=0&&r2-(y-xs[mid])>=0){
						r=mid-1;
						ans2=mid;
					}else{
						l=mid+1;
					}
				}
				if(ans2==p){
					if(fl==3){
						cout<<bw<<' ';
						break;
					}
					fl++;
					rt=r2-(y-xs[ans2]);
					du2=(xs[ans2]-xs[ans2-1])+(xs[pr-1]-xs[ans2-1]);
					b=bw;
				}
				else{
					fl=0;
					if(ans2<=1){
						cout<<bw+sumx(ans2,pl)<<' ';
						//cout<<"<"<<ans2<<":"<<a[ans2]<<"|"<<b<<"<";
						break;
					}if(pr>n){
						cout<<bw+sumx(ans2,pl)<<' ';
						//cout<<"<"<<ans2<<":"<<a[ans2]<<"|"<<b<<"<";
						break;
					}
					rt=r2-(y-xs[ans2]);
					du2=(xs[ans2]-xs[ans2-1])+(xs[pr-1]-xs[ans2-1]);
					b=bw+sumx(ans2,pl);
					//cout<<"<"<<ans2<<":"<<a[ans2]<<"|"<<b<<"<";
				}
				if(rt<du2||rt<=0){
					cout<<b<<' ';
					//cout<<"<"<<ans2<<":"<<a[ans2]<<"|"<<b<<"<";
					break;
				}
				pl=ans2-1;
				rt=rt-du2;
				p=pr-1;y=xs[p];
				//cout<<"<"<<ans2<<":"<<a[ans2]<<":"<<b<<"<";
			}
		}cout<<'\n';
//		if(cnt==2396){
//			cout<<n<<" "<<q;
//			cout<<'\n';
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<" ";
//				//sm[i]=sm[i-1]+a[i];
//			}cout<<"\n";
//			for(int i=1;i<=n;i++){
//				cout<<xs[i]<<" ";
//				//st[i][0]=sumx(1,i-1)-a[i];
//				//st2[i][0]=sumx(i+1,n)-a[i];
//			}cout<<'\n';
//		}
	}
	
	return 0;
}
