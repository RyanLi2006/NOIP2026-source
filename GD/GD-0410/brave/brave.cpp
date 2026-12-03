#include<bits/stdc++.h>
using namespace std;
long long a,b,c,d,e[500005],f[500005],g,h,m,na,nb;
vector<long long>o;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&a,&b);
	for(int i=1;i<=b;i++){
		scanf("%lld %lld",&c,&d);
		for(int j=1;j<=c;j++){
			scanf("%lld",&e[j]);
		}
		for(int j=1;j<=c;j++){
			scanf("%lld",&f[j]);
		}
		f[0]=LLONG_MIN;
		f[c+1]=LLONG_MAX;
		for(int j=1;j<=d;j++){
			scanf("%lld %lld %lld",&g,&h,&m);
			int ja=0,jb=c+1,jc;
			while(ja<=jb){
				jc=(ja+jb)/2;
				if(f[jc]>h){
					jb=jc-1;
				}
				else{
					ja=jc+1;
				}
			}
			jc=1;
			na=ja;
			nb=jb;
			while(1){
				if((na==c+1||e[na]>g)&&(nb==0||e[nb]>g)){
					break;
				}
				if(jc){
					if(na==c+1){
						break;
					}
					if(f[na]-h>m){
						break;
					}
					if(e[na]>g){
						jc^=1;
					}
					else{
						g+=e[na];
						na++;
					}
					m-=f[na]-h;
					h=f[na];
				}
				else{
					if(nb==0){
						break;
					}
					if(h-f[nb]>m){
						break;
					}
					if(e[nb]>g){
						jc^=1;
					}
					else{
						g+=e[nb];
						nb--;
					}
					m-=h-f[nb];
					h=f[nb];
				}
			}
			o.push_back(g);
			na=nb=0;
		}
		for(int j=0;j<o.size();j++){
			printf("%lld ",o[j]);
		}
		o.clear();
		printf("\n");
	}
	return 0;
}

