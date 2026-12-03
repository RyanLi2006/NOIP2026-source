#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500010;

ll id1[N],f1[N],id2[N],f2[N];//id->位置 f->战斗力 
map<ll,ll> a; 
int c,t;
ll n,q;
ll b,y,r;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>f1[i];
			f2[i]=f1[i];
		}
		for(ll j=1;j<=n;j++){
			cin>>id1[j];
			id2[j]=id1[j];
		}
		for(ll v=1;v<=n;v++){
			a[id1[v]]=f1[v];
		}//建立模拟数轴
		while(q--){
			cin>>b>>y>>r;
			bool flag=1,flag1=1,flag2=1; //flag==1 right,flag==0 left,flag2->触发枚举 (1->枚举) 
			ll l_est=y,r_est=y,yb=y;
			ll f_l_est=0,f_r_est=0;
			sort(id2+1,id2+n+1);
			if(y>id2[n] || y<id2[1] && b<f2[1] || b==0){
				cout<<b<<' ';
				continue;
			}
			while(r>=0){
				if(a[y]!=0 && y!=yb){//有魔物 
					if(b>=a[y]){
						b+=a[y];
						a[y]=0;
						if(y>yb) l_est=y;
						else r_est=y;
						flag2=1;
					}
					else{
						if(flag==0) flag=1;
						else flag=0;
						if(y>yb) l_est=y-1,f_l_est=a[y];
						else r_est=y-1,f_r_est=a[y];
					}
				}
				if(flag!=flag1){//转向 
					if(flag==0){
						r-=abs(l_est-r_est);
						y=r_est;
					}
					else{
						r-=abs(r_est-l_est);
						y=l_est;
					}
					flag2=1;
					flag1=flag;
				}
				if(flag2==1){
					if(b<f_r_est && b<f_l_est || y>id2[n] || y<id2[1]-1){
						break;
					}
					if(flag==1) r--,y++;
					else r--,y--;
				}
			}
			cout<<b<<' ';
		} 
		cout<<endl;
	}
	return 0;
}
