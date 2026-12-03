#include <bits/stdc++.h>
using namespace std;
int c,t,q,n;
long long xi[500005],ai[500005];
long long di[500005];
int tag[500005];
const long long INF=0x3f3f3f3f3f3f3f3f;

int start(int y,int l,int r){
	if(y<=xi[1]){
		return 0;
	}
	else if(y>xi[n]){
		return n;
	}
	int pos=(l+r)/2;
	if(xi[pos]<y&&xi[pos+1]>y){
		return pos;
	}
	else if(xi[pos]>y){
		start(y,l,pos);
	}
	else{
		start(y,pos,r);
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		memset(xi,0,sizeof(xi));
		memset(ai,0,sizeof(ai));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>ai[i];
		}
		for(int i=1;i<=n;i++){
			cin>>xi[i];
			if(i>=2){
				di[i-1]=xi[i]-xi[i-1];
			}
		}
		xi[0]=-INF;xi[n+1]=INF;
		for(int j=1;j<=q;j++){
			long long b,y,r;
			memset(tag,0,sizeof(tag));
			int flag=1;
			cin>>b>>y>>r;
			int st_pos=start(y,0,n);
			if(r>=xi[st_pos+1]-y){
				r-=(xi[st_pos+1]-y);
				if(b>=ai[st_pos+1]){
					b+=ai[st_pos+1];
					tag[st_pos+1]=1;
				}
				else{
					flag*=-1;
				}
			}
			else{
				cout<<b<<" ";
				continue;
			}
			int pos=st_pos+1;
			int tag1=-1,tag2=-1;
			while(r>=0){
				if(abs(xi[pos]-xi[pos+flag])>r){
					break;
				}
				else{
					r-=abs(xi[pos]-xi[pos+flag]);
					pos+=flag;
					if(b>=ai[pos]&&tag[pos]==0){
						b+=ai[pos];
						tag[pos]=1;
					}
					else{
						if(tag1==pos){
							break;
						}
						flag*=-1;
						tag1=tag2;
						tag2=pos;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
