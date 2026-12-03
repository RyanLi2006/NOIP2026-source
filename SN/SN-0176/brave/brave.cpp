//SN-0176 胡浩然 西安市曲江第一中学 
#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q,a1,x1;
		cin>>n>>q;
		int a[5000][3]={};
		for(int i=1;i<=n;i++){
			cin>>a1>>x1;
			a[i][0]=x1;
			a[i][1]=a1;
		}
		while(q--){
			int b,y,r,y1,y2;
			cin>>b>>y>>r;
			for(int i=0;i<=n;i++){
				if(y<=a[i+1][0])
				{
				y1=i;
				y2=a[i+1][0]-y;
				break;				
				}
			}
			bool fx=true;
			for(int i=0;i<=r;i++){
				if(y2==0)
			{
					if(a[y1][1]<=b)
				{
					if(fx=true)
					{
					y1++;
					y2=a[y1][0]-a[y1-1][0];
					if(a[y1-1][2]==0)
					b+=a[y1-1][1];
					a[y1-1][2]=1;}
					else{
					y1--;
					y2=a[y1][0]-a[y1+1][0];
					if(a[y1+1][2]==0)
					b+=a[y1+1][1];
					a[y1+1][2]=1;}
				}
				else{
					if(fx==true){
						y1++;
						y2=a[y1][0]-a[y1-1][0];
						fx=false;
					}
					else{
						y1--;
					y2=a[y1][0]-a[y1+1][0];
					fx=true;
					}
				}}
				else y2--;
				//cout<<y<<endl;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
