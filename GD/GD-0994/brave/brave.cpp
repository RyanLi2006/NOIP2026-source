#include <bits/stdc++.h>
using namespace std;
const int N=500005;
int a[N],x[N],rig[N],lef[N],llef[N],acc[N];
int c,t;
int main(){
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		freopen("brave.in","r",stdout);
		freopen("brave.out","w",stdout);
		memset(a,0,n+3);
		memset(x,0,n+3);
		memset(rig,0,n+3);
		memset(lef,0,n+3);
		memset(llef,0,n+3);
		memset(acc,0,n+3);
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) rig[i]=a[i]-a[i-1];
		for(int i=1;i<=n;i++) lef[i]=a[i]-a[i+1];
		for(int i=1;i<=n;i++) llef[i]=llef[n-i+1];
		for(int i=1;i<=n;i++) acc[i]=acc[i-1]+a[i];
		while(q--){
			int f,p,tim;
			cin>>f>>p>>tim;
			int l=-1,r=-1;
			//p代表实际坐标 tmp/gt代表我所在的怪物的序号 
			int cntt=0;
			while(true){
				//cout<<"cnting---"<<endl;
				int tmp=lower_bound(x+1,x+n+1,p)-x;
				//cout<<"tmp="<<tmp<<endl;
				if(l==-1 and r==-1){
					l=tmp;r=tmp;
					f+=a[tmp];
				}
				if(x[tmp]-p>tim){
					cout<<f<<endl;
					break;
				}
				int gt=upper_bound(rig+tmp,rig+n+1,f)-rig;
				//cout<<"gt:"<<gt<<endl;
				int cgt=gt;
				if(gt==n+1) cgt-=1;
				if(x[gt]-p<tim){//还可以继续走 
					if(gt-1>r){
						//cout<<"gt-1>r and gt-1="<<gt-1<<endl;
						f+=acc[gt-1]-acc[r];
						//cout<<"f->"<<f<<endl;
						r=gt-1;
					}
					tim-=(x[cgt]-p);
					p=x[cgt];
					//cout<<"tim->"<<tim<<"  p->"<<p<<endl;
					//cout<<"f not chang"<<endl;
				}
				else if(x[gt]-p>=tim){//结束
					int actual_reach=upper_bound(x+1,x+1+n,p+tim)-x-1;
					if(x[actual_reach]>p and actual_reach>r) f+=acc[actual_reach]-acc[r];
					//cout<<"ending,ac->"<<actual_reach<<endl;
					cout<<f<<endl;
					break;
				}
				
				//cout<<"going opp"<<endl;
				while(gt-1>=0 and lef[gt-1]<=f) gt--;
				//gt=gt-(upper_bound(llef+(n-gt)+1,llef+n+1,f)-llef);
				cgt=gt;
				if(gt==0) cgt+=1;
				//cout<<"(b)gt="<<gt<<endl;
				if(p-x[cgt]<tim){
					if(cgt+1<l){
					//	cout<<"(b)gt+1<l and gt-1="<<gt-1<<endl;
						f+=acc[l-1]-acc[gt];
					//	cout<<"f->"<<f<<endl;
						l=gt+1;
					}
					tim-=(p-x[cgt]);
					p=x[cgt];
					//cout<<"(b)tim->"<<tim<<"  p->"<<p<<endl;
					//cout<<"f not chang"<<endl;
				}
				else if(p-x[gt]>=tim){
					int rex[N];
					for(int i=1;i<=n;i++) rex[i]=x[n-i+1];
					int actual_reach=upper_bound(rex+n-gt+1,rex+n+1,p-tim)-(rex+n-gt+1);
					actual_reach=n-actual_reach+1;
					//cout<<"(b)time not enough,ac->"<<actual_reach<<endl;
					if(x[actual_reach]<p and actual_reach<l) f+=acc[l-1]-acc[gt];
					cout<<f<<endl;
					break;
				}
			}
		}
	}
}
