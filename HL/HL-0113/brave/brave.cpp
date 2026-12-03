#include<bits/stdc++.h>
using namespace std;
long long c,n,q,t,xx,s,d,z,y;
struct nod{
	long long x,a;
	bool p;
}b[500002];
void fen(int l,int r){
	if(l>=r) return;
	int mid=(l+r)/2;
	if(b[mid].x<z)	fen(mid+1,r);
	else{
		s=mid;
		fen(l,mid);
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	b[0].x=-1e18;
	for(int i=1;i<=t;i++){
			cin>>n>>q;
			b[n+1].x=1e18;
			for(int j=1;j<=n;j++)	cin>>b[j].a;
			for(int j=1;j<=n;j++)	cin>>b[j].x;
			if(c>14&&c<18){
				for(int j=1;j<=q;j++){
					cin>>d>>z>>y;
					long long w=d;
					for(int k=1;k<=n;k++){
						if(w>=b[k].a&&b[k].x-z<=y) w+=b[k].a;
						else break;
					}
					cout<<w<<" ";
				}
			}else{
				for(int j=1;j<=q;j++){
					cin>>d>>z>>y;
					if(z<b[1].x) s=1;
					else if(z>b[n].x){
						cout<<d<<" ";
						continue;
					}else fen(0,n+1);
					long long r=s,l=s-1;
					bool p=1;
					int pp[2];
					pp[1]=n-r+1;
					pp[0]=s-1;
					int f=0;
					while(y>0){
						if(f==2) break;
						if(p==1&&pp[1]>0){
							if(y>=b[r].x-z){
								if(d>=b[r].a){
									d+=b[r].a;
									pp[1]--;
									f=0;
									y-=b[r].x-z;
									z=b[r].x;
									r++;
								}else{
									p=0;
									f++;
									y-=b[r].x-z;
									z=b[r].x;
								} 
								
							}else break;
						}else if(p==0&&pp[0]>0){
							if(y>=z-b[l].x){
								if(d>=b[l].a){
									d+=b[l].a;
									pp[0]--;
									l--;
									f=0;
								}else{
									p=1;
									f++;	
								} 
								y-=z-b[l].x;
								z=b[l].x;
							}else break;
						}else break;
					}
					cout<<d<<" ";
				}
			}
			cout<<endl;
	}
	return 0;
}
