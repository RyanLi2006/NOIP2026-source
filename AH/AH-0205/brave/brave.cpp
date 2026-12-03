#include<iostream>
#include<algorithm>
#include<stdio.h>
#include<map>
using namespace std;
long long c,t,n,q,a[500005],x[500005],ju[500005],b[500005],bf[500005];
long long maxguai=-(1LL<<31);
map<long long,long long>s;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(1){
		while(t--){
			scanf("%lld%lld",&n,&q);
			s.clear();
			maxguai=-(1LL<<31);
			ju[0]=0;
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
				maxguai=max(maxguai,a[i]);
				ju[i]=ju[i-1]+maxguai;
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&x[i]);
				s.insert({x[i],a[i]});
			}
		/*	for(auto i=s.begin();i!=s.end();i++){
		cout<<i->first<<" [debug]\n";
	}*/
			map<long long,long long>p=s;
			long long bj,yj,rj;
			bool fan=false;//0 rit 1 lef
			while(q--){
				scanf("%lld%lld%lld",&bj,&yj,&rj);
				fan=false;
			//	cout<<"wedawe";
				s=p;
				auto nd=s.lower_bound(yj);
				long long rjp=yj;
				//nd->sx a
				if(nd==s.end()){
					printf("%lld ",bj);
				}
				else{
					bool swq=false;
					while(rj>=0&&swq!=true){
						if(!fan){
						if(bj>=nd->second&&rj-(nd->first - yj)>=0){
							bj+=nd->second;
							//printf("[debug]bj:%lld\n",bj);
							rj-=(nd->first - yj);
							yj=nd->first;
							nd++;
							s.erase(yj);//?
							//printf("[debug]%lld\n",nd->first);
							if(nd==s.end()){
								printf("%lld ",bj);
								swq=true;
								break;
							}
						}
						else{
							fan=true;
							yj=nd->first;
							if(rj-(yj-rjp)<=0){
								printf("%lld ",bj);
								swq=true;
								break;
							}
							nd=s.lower_bound(rjp);
							if(nd==s.begin()){
								printf("%lld ",bj);
								swq=true;
								break;
							}
							nd--;
							rj-=(yj-rjp);
							swap(rjp,yj);//go back;
						}
					}
					else{
						if(bj>=nd->second&&rj-(yj - nd->first)>=0){
							bj+=nd->second;
							rj-=(yj - nd->first);
							yj=nd->first;
							if(nd==s.begin()){
								printf("%lld ",bj);
								swq=true;
								break;
							}
							nd--;//?
							s.erase(yj);
						}
						else{
							fan=false;
							yj=nd->first;
							if(rj-(rjp-yj)<=0){
								printf("%lld ",bj);
								swq=true;
								break;
							}
							nd=s.lower_bound(rjp);
							if(nd==s.end()){
								printf("%lld ",bj);
								swq=true;
								break;
							}
							//nd--;
							rj-=(rjp-yj);
							swap(rjp,yj);//go back;
						}
					}
					//cout<<"hellpo";
					}
					
					if(!swq){
						printf("%lld ",bj);
					}
				}
			}
			printf("\n");
		}
	}
	else if(15<=c&&c<=17){
		
	}
	return 0;
}
//a：普通做法
//b:攻击力限额
//c,d:离散化
