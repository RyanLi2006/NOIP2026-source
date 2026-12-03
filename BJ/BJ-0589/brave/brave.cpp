#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=500000,MAXQ=500000;
int c,T;
int n,q,ans;
int a[MAXN+10],x[MAXN+10],t[MAXN+10],t2[MAXN+10],qzh[MAXN+10];
int st[22][MAXN+10],st2[22][MAXN+10],pow2[100],lg2[4200000],pos;
int lb[MAXN+10],rb[MAXN+10];
int b[MAXQ+10],y[MAXQ+10],r[MAXQ+10];
int getmax(int l,int r){
	int lg=lg2[r-l+1];
	//cout<<"max="<<min(st[lg][l],st[lg][r-pow2[lg]+1])<<endl;
	return max(st[lg][l],st[lg][r-pow2[lg]+1]);
}
int getmax2(int l,int r){
	int lg=lg2[r-l+1];
	return max(st2[lg][l],st2[lg][r-pow2[lg]+1]);
}
int getrb(int i,int x){
	//cout<<"i="<<i<<" x="<<x<<endl;
	int l=i+1,r=n,mid;
	if(l==n){
		if(x<getmax(n,n)){
			return n;
		}else{
			return n+1;
		}
	}
	while(l<r){
		mid=(l+r)/2;
		if(x<getmax(l,mid)){
			r=mid;
		}else if(x<getmax(mid+1,r)){
			l=mid+1;
		}else{
			return n+1;
		}
	}
	return l;
}
int getlb(int i,int x){
	//cout<<"i="<<i<<" x="<<x<<endl;
	int l=1,r=i-1,mid;
	if(r==1){
		if(x<getmax2(1,1)){
			return 1;
		}else{
			return 0;
		}
	}
	while(l<r){
		mid=(l+r)/2;
		//cout<<"getmax2(mid+1,r)="<<getmax2(mid+1,r)<<endl;
		if(x<getmax2(mid+1,r)){
			l=mid+1;
		}else if(x<getmax2(l,mid)){
			r=mid;
		}else{
			return 0;
		}
	}
	return l;
}
void init(){
	pow2[0]=1;
	for(int i=1;i<=50;i++){
		pow2[i]=pow2[i-1]*2;
	}
	lg2[1]=0;
	for(int i=2;i<=pow2[22];i++){
		lg2[i]=lg2[i/2]+1;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	init();
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			qzh[i]=qzh[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			t[i]=a[i]-qzh[i-1];
			st[0][i]=t[i];
		}
		for(int i=1;i<=n;i++){
			t2[i]=a[i]+qzh[i];
			st2[0][i]=t2[i];
		}
		for(int i=1;i<=20;i++){
			for(int j=1;j<=n-pow2[i]+1;j++){
				st[i][j]=max(st[i-1][j],st[i-1][j+pow2[i-1]]);
			}
		}
		for(int i=1;i<=20;i++){
			for(int j=1;j<=n-pow2[i]+1;j++){
				st2[i][j]=max(st2[i-1][j],st2[i-1][j+pow2[i-1]]);
			}
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			ans=0;
			
			cin>>b[i]>>y[i]>>r[i];
			int pos=lower_bound(x+1,x+n+1,y[i])-x-1;//在x[pos]之后(pos=0:在第一个之前)
			//cout<<"pos="<<pos<<endl<<endl;
			if(pos==0){
				lb[i]=0;
				rb[i]=getrb(pos,b[i]-qzh[pos]);
			}else if(pos==n){
				rb[i]=n+1;
				//lb[i]=getlb(pos,b[i]+qzh[pos]);
				lb[i]=0;//sui bian
			}else{
				
				rb[i]=getrb(pos,b[i]-qzh[pos]);
				//cout<<"b[i]+qzh[rb[i]-1]="<<b[i]+qzh[rb[i]-1]<<endl;
				lb[i]=getlb(pos+1,b[i]+qzh[rb[i]-1]);
			}
			if(rb[i]==n+1){
				//一直往右走
				int xendr=y[i]+r[i];
				int posendr=upper_bound(x+1,x+n+1,xendr)-x-1;
				ans=qzh[posendr]-qzh[pos];//(pos,posendr]

			}else if(lb[i]==0){
				//到达rb之后往左走
				int xendr=y[i]+r[i];
				int posendr=upper_bound(x+1,x+n+1,xendr)-x-1;
				if(posendr>=rb[i]){
					ans+=qzh[rb[i]-1]-qzh[pos];//(pos,rb)
					int xendl=x[rb[i]]-(r[i]-(x[rb[i]]-y[i]));
					if(xendl<y[i]){
						int posendl=lower_bound(x+1,x+n+1,xendl)-x-1;
						ans+=qzh[pos]-qzh[posendl];//(posendl,pos]
					}
				}else{
					ans=qzh[posendr]-qzh[pos];
				}
			}else{
				//到达rb之后往左走到lb然后循环
				int xendr=y[i]+r[i];
				int posendr=upper_bound(x+1,x+n+1,xendr)-x-1;
				if(posendr>=rb[i]){
					ans+=qzh[rb[i]-1]-qzh[pos];//(pos,rb)
					int xendl=x[rb[i]]-(r[i]-(x[rb[i]]-y[i]));
					if(xendl<y[i]){
						int posendl=lower_bound(x+1,x+n+1,xendl)-x-1;//xiaoyu de max
						if(posendl<lb[i]){
							ans+=qzh[pos]-qzh[lb[i]];//(lb,pos]
						}else{
							ans+=qzh[pos]-qzh[posendl];//(posendl,pos]
						}	
					}
				}else{
					ans=qzh[posendr]-qzh[pos];//(pos,posendr]
				}
			}
			cout<<ans+b[i]<<' ';
		}
		cout<<endl;
	}
	/*
	for(int i=1;i<=n;i++) cout<<t2[i]<<' ';
	cout<<endl;
	for(int i=1;i<=q;i++){
		cout<<lb[i]<<' '<<rb[i]<<endl;
	}
	*/
	return 0;
}
