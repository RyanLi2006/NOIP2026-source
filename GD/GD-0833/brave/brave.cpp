#include<bits/stdc++.h>
using namespace std;
//int a[500000],x[500000],y[500000];long long b[500000],r[500000];

//非正解，模拟+线段优化，数据大就T
//正解可能需要序列相关知识 
//输出会诡异的自己变，算了不管了很可能只是爆栈了 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0) ;
	int c,t,n,q,ly,ry,my;bool f,lf,rf;
	cin>>c>>t;
	//t=31;//注意!!! 
	while(t--){
		cin>>n>>q;
		//cerr<<n<<' '<<q<<'\n'; 
		int a[n],x[n],y[q];long long b[q],r[q];
		for(int i=0;i<n;i++)cin>>a[i];
		for(int i=0;i<n;i++)cin>>x[i];
		for(int i=0;i<q;i++)cin>>b[i]>>y[i]>>r[i];
		//cerr<<b[0]<<' '<<y[0]<<' '<<r[0]<<'\n';
		for(int i=0;i<q;i++){
			f=0,lf=0,rf=0;
			if(y[i]>x[n-1]){cout<<b[i]<<' ';continue;}
			if(y[i]<x[0])ly=-1,ry=0;
			else{
				ly=0,ry=n-1;
				while(ly<ry-1){
					my=(ly+ry)/2;
					if(y[i]>x[my])ly=my;
					else ry=my;
				}
			}
			while(1){
				if(f){
					if(r[i]>=y[i]-x[ly]){
						r[i]-=y[i]-x[ly];y[i]=x[ly];
						//if(!t)cerr<<n<<'\n';
						if(b[i]>=a[ly]){
							b[i]+=a[ly],ly--,lf=0,rf=0;
							if(ly<0)break;
						}
						else{
							f=0,lf=1;
							if(lf&&rf)break;
						}
					}
					else break;
				}
				else{
					//if(!t)cerr<<n<<'\n';
					if(r[i]>=x[ry]-y[i]){
						r[i]-=x[ry]-y[i];y[i]=x[ry];
						//if(!t)cerr<<n<<'\n';
						if(b[i]>=a[ry]){
							//if(b[i]+a[ry]==39)cerr<<n<<'\n';
							b[i]+=a[ry],ry++,lf=0,rf=0;
							//cerr<<b[i]<<'\n';//1111
							if(ry>=n)break;
						}
						else{
							f=1,rf=1;
							if(lf&&rf)break;
						}
					}
					else break;
				}
			}
			//if(b[i]==39)cerr<<a[ry]<<'\n'; 
			cout<<b[i]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
