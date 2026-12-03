#include<bits/stdc++.h>
using namespace std;
long long c, t, a[114514], x[114514], n, q, b, y, r, d[114514];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin>>c>>t;
    while(t--){
         cin>>n>>q;
         for(int i=1;i<=n;i++){
             cin>>d[i];
         }
         for(int i=1;i<=n;i++){
             cin>>x[i];
         }
         for(int i=1;i<=q;i++){
             cin>>b>>y>>r;
             int t=0, f=1;
             for(int j=1;j<=n;j++){
				 a[j]=d[j];
			 }
             for(int j=1;j<=n;j++){
				 if(x[j]>=y){
					 t=j;
					 r-=abs(x[j]-y);
					 break;
				 }
             }
             if(y>x[n]){
				 cout<<b<<" ";
				 continue;
			 }
             int op=0;
             while(r>=0&&t>=1&&t<=n){
				if(a[t]>b){
					f=-f;
					r-=abs(x[t]-x[t+f]);
					t=t+f;
					if(op==1)break;
					op=1;
				}
				else{
					if(a[t]!=0)op=0;
					b+=a[t];
					r-=abs(x[t]-x[t+f]);
					a[t]=0;
			        t=t+f;
				}
			 }
			 cout<<b<<" ";
         }
         cout<<"\n";
    }
    return 0;
}
