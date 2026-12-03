//SN-0091 强立琨 西安高新一中实验中学 
#include<bits/stdc++.h>
using namespace std;
#define lint long long
lint c,t,n,q,zuo[500010],zhi[500010],flag,b,y,r,sta,cnt;
bool died[500010],jt;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
//		cout<<q<<'\n';
		for(int i=1;i<=n;i++){
			cin>>zhi[i];
		}
		for(int i=1;i<=n;i++){
			cin>>zuo[i];
		}
		while(q--){
//			cout<<1<<'\n';
			jt=1;
			flag=0;
			cnt=0;
			cin>>b>>y>>r;
			sta=lower_bound(zuo+1,zuo+n+1,y)-zuo;
			if(sta>n){
				cout<<b<<" ";
				continue;
			}
			while(1){
//				cout<<1<<'\n' ;
				if(cnt==n){
					cout<<b<<" ";
					break;
				}
				if(sta>n && jt){
					cout<<b<<" ";
					break;
				}
				if(sta<=0 & !jt){
					cout<<b<<" ";
					break;
				}
				if(flag>=2){
					cout<<b<<" ";
					break;
				}
				if(r<max(zuo[sta],y)-min(zuo[sta],y)){
					cout<<b<<" ";
					break;
				}
				if(b>=zhi[sta] && died[sta]==0){
					b+=zhi[sta];
					r-=(max(zuo[sta],y)-min(zuo[sta],y));
					y=zuo[sta];
					died[sta]=1;
					if(jt){
						sta++;
					}
					else{
						sta--;
					}
					cnt++;
					flag=0;
				}
				else if(b<zhi[sta] && died[sta]==0){
					r-=(max(zuo[sta],y)-min(zuo[sta],y));
					y=zuo[sta];
					if(jt){
						sta--;
						jt=0;
					}
					else{
						sta++;
						jt=1; 
					}
					flag++;
				}
				else{
					r-=(max(zuo[sta],y)-min(zuo[sta],y));
					y=zuo[sta];
					if(jt){
						sta++;
					}
					else{
						sta--; 
					}
				}
			}
			for(int i=1;i<=n;i++){
				died[i]=0;
			}
		}
		cout<<'\n';
	} 
	return 0;
}
