#include<bits/stdc++.h>
using namespace std;
const int N=500005;
typedef long long LL;
struct monster{
	int pos,atk,k,lva;
}m[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int i,c,t,n,q,pos,l,r,mid;
	LL atk,tim;
	bool d;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(i=1;i<=n;i++){
			m[i].k=-1;
			m[i].lva=0; 
			scanf("%d",&m[i].atk);
		}
		for(i=1;i<=n;i++){
			scanf("%d",&m[i].pos);
		}
		while(q--){
			scanf("%lld%d%lld",&atk,&pos,&tim);
			l=1,r=n;
			while(l<=r){
				mid=(l+r)>>1;
				if(m[mid].pos<=pos){
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
			d=true;
			while(tim>0){
				while(m[l].k==q&&l>0&&l<=n){
					if(d){
						l++;
					}else l--;
				}
				if(l==0||l>n){
					break;
				}
				if(tim>=abs(m[l].pos-pos)){
					tim-=abs(m[l].pos-pos);
					pos=m[l].pos;
					if(m[l].atk>atk){
						if(m[l].k==-q-1&&m[l].lva==atk){
							break;
						}
						m[l].lva=atk;
						m[l].k=-q-1;
						d=!d;
						if(d){
							l++;
						}else l--;
					}else{
						atk+=m[l].atk;
						m[l].k=q;
						if(d){
							l++;
						}else l--;
					}
				}else{
					break;
				}
			}
			printf("%lld ",atk);
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
