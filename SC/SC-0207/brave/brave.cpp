#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn =  6e5+5;
int c,T;
int a[maxn];
int b[maxn];
int aa[maxn];
struct node{
	int b,y,r,id,wid,ans;
}t[maxn];
bool cmp(node x,node y){
	if(x.y==y.y)return x.b<y.b;
	return x.y<y.y;
}
bool cmq(node x,node y){
	return x.id<y.id;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			aa[i] = a[i];
		}
		for(int i=1;i<=n;i++)cin>>b[i];
		b[n+1]=999999999;
		for(int i=1;i<=q;i++){
			cin>>t[i].b>>t[i].y>>t[i].r;
			t[i].id = i;
		}
		sort(t+1,t+1+q,cmp);
		int id = 1;
		for(int i=1;i<=q;i++){
			while(t[i].y>b[id]){
				id++;
			}
			t[i].wid = id;
		}
		for(int i=1;i<=q;i++){
			for(int j=1;j<=n;j++){
				a[i]=aa[i];
			}
			if(t[i].wid>n){
				continue;
			}
			int op = 1;
			int xw = t[i].y;
			id = t[i].wid;
			while(t[i].r>0){
				
			//	cout<<xw<<" "<<op<<"  "<<t[i].id<<":"<<id<<" "<<t[i].b<<" "<<t[i].r<<endl;
				if((op==1&&id>n)||(op==-1&&id==1))break;
				if(t[i].b<a[id]&&t[i].b<a[id-1])break;
				if(op==1){
					if(b[id]-xw<=t[i].r)t[i].r-=(b[id]-xw);
					else break;
					xw = b[id];
					if(t[i].b>=a[id]){
						
						t[i].b+=a[id];
						a[id]=0;
						id++;
					}else{
						op = -1;
					}
				}else{
					if(xw-b[id-1]<=t[i].r)t[i].r-=(xw-b[id-1]);
					else{
						break;	
					} 
					xw = b[id-1];
					if(t[i].b>=a[id-1]){
						
						t[i].b+=a[id-1];
						
						a[id-1]=0;
						id--;
					}else{
						op = 1;
					}
				}
			}
		}
		sort(t+1,t+q+1,cmq);
		for(int i=1;i<=q;i++){
			cout<<t[i].b<<" ";
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}