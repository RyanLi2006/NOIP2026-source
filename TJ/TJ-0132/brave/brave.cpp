#include<bits/stdc++.h>
using namespace std;
const int N=666666;
unsigned long long M=500000;
int a[N],x[N];
unsigned long long xy[1200000][2];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t){
		int n,q;
		cin>>n>>q;
		for(int i=0;i<n;i++)cin>>a[i];
		cin>>x[0];
		xy[x[0]+M][0]=a[0];
		long long maxx=x[0],minx=x[0],b,y;
		unsigned long long r;
		for(int i=1;i<n;i++){
			cin>>x[i];
			xy[x[i]+M][0]=a[i];
			if(maxx<x[i])maxx=x[i];
			if(minx>x[i])minx=x[i];
		}
		maxx+=M;
		minx+=M;
//		unsigned long long temp;
//		if(minx<0){
//			temp=maxx-minx;
//		}else{
//			temp=maxx;
//		}
		for(int i=0;i<q;i++){
			for(int i=0;i<n;i++)xy[x[i]+M][1]=1;
			cin>>b>>y>>r;
			cout<<y<<endl;
			y+=M;
			int f=1,num=0;
			for(unsigned long long j=0;j<r;j++){
				y+=f;
				if(y>maxx&&f==1)j=r;
				if(y<minx&&f==-1)j=r;
				if(xy[y][1] ==1){
					if(b>=xy[y][0]){
						b+=xy[y][0] ;
						xy[y][1] =0;
						num=0;
					}else{
						f*=-1;
						if(num>=2)j=r;
						num++;
					}
				}
			}
			cout<<b<<endl;
			for(int i=0;i<n;i++)xy[x[i]+M][1]=0;
		}
		t--; 
	}
	return 0;
}
