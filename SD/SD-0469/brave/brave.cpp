#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int c,t;
int n,q;
int a[500005],x[500005];
int b[500005],y[500005],r[500005];
int qian[500005];
bool shifou[500005];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			qian[i]=qian[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];//gongji zuobiao shichang
		}
		if(c>=15&&c<=17){
			for(int i=1;i<=q;i++){
				int zong;
				zong=b[i];
				int rr=r[i],yy=y[i];
				int ll=1;
				while(rr>0){
					if(zong<a[ll]){
						cout<<zong<<" ";
						break;
					}
					else{
						if(x[ll]-yy>rr){
							cout<<zong<<" ";
							break;
						}
						else{
							zong+=a[ll];
							rr-=(x[ll]-yy);
							yy=x[ll];
							ll++;
						}
					}
					if(ll==n+1){
						cout<<zong<<" ";
						break;
					}
				}
			}
			cout<<endl;
			continue;
		}
		memset(shifou,0,sizeof(shifou));
		for(int i=1;i<=q;i++){
			int rr=r[i],yy=y[i],zong=b[i];
			bool ppp=1;
			int opop=0;
			int shangl,shangr;
			for(int j=1;j<=r[i];j++){
				int opl,opr;
				bool lflg=false,rflg=false;
				for(int z=1;z<=n;z++){
					if(x[z]>yy&&shifou[z]==0&&rflg==false){
						opr=z;
						rflg=true;
					//	cout<<"R "<<z<<endl;
					}
					else if(x[z]<yy&&shifou[z]==0&&lflg==false){
						opl=z;
						lflg=true;
						opop++;
					//	cout<<"L "<<z<<endl;
					}
					if(rflg==1&&lflg==1){   
						break;
					}
				}
		//		cout<<r[i]<<" "; 
		//		cout<<j<<" "<<yy<<endl;
				if(ppp==1){
					yy++;
				}
				else{
					yy--;
				}
				if(yy==opr){
					if(zong<a[opr]){
						if(ppp==0){
							ppp=1;
						}
						else{
							ppp=0;
						}
					}
					else{
						opop++;
						shifou[opr]=1;
						zong+=a[opr];
					}
				}
				else if(yy==opl){
					if(zong<a[opl]){
						if(ppp==0){
							ppp=1;
						}
						else{
							ppp=0;
						}
						
					}
					else{
						opop++;
						shifou[opr]=1;
						zong+=a[opr];
					}
				}
				if(opop==n){
					break;
				}
			}
		//	cout<<endl;
			cout<<zong<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
