#include<stdio.h>
#include<vector>
#include<algorithm>
unsigned c,t;
unsigned n,q;
unsigned a[1000000];
unsigned long long pre[1000000];
unsigned L[1000000],R[1000000]; 
int x[1000000];
unsigned long long hurt;
int pos;
unsigned long long time;
void work(){
	scanf("%u%u",&n,&q);
	std::vector<unsigned>stk={0};
	for(unsigned i=1;i<=n;++i){
		scanf("%u",a+i);
		pre[i]=pre[i-1]+a[i];
		while(stk.size()>1&&a[i]+pre[i]-pre[stk.back()]>=a[stk.back()])
			stk.pop_back();
		L[i]=stk.back();
		stk.push_back(i);
	}
	stk={n+1};
	for(unsigned i=n;i;--i){
		while(stk.size()>1&&a[i]+pre[stk.back()-1]-pre[i-1]>=a[stk.back()])
			stk.pop_back();
		R[i]=stk.back();
		stk.push_back(i);
	}
	for(unsigned i=1;i<=n;++i)
		scanf("%d",x+i);
	x[0]=x[1];
	x[n+1]=x[n];
	bool k2=false;
	while(q--){
		scanf("%llu%d%llu",&hurt,&pos,&time);
		if(pos>x[n]||(pos<=x[1]&&(hurt<a[1]||(unsigned long long)(x[1]-pos)>time))){
			printf("%llu%c",hurt,q?' ':'\n');
			continue;
		}
		if(pos<=x[1]){
			time-=x[1]-pos;
			pos=x[1];
			hurt+=a[1];
			k2=true;
		}
		unsigned r=std::upper_bound(x+1,x+n+1,pos)-x;
		unsigned l=k2?0:r-1;
		for(bool flag;;){
			flag=false;
			while(r<=n&&time&&hurt>=a[r]){
				flag=true;
				unsigned new_r=R[r];
				unsigned long long dist=x[new_r]-pos;
				if(dist>time){
					pos+=time;
					time=0;
					while(x[new_r-1]>pos)
						--new_r;
				}
				else{
					time-=dist;
					pos+=dist;
				}
				if(new_r>r){
					hurt+=pre[new_r-1]-pre[r-1];
					r=new_r;
					if(hurt>=a[r]&&pos>=x[r]&&r!=n+1){
						hurt+=a[r];
						++r;
					}
				}
			}
			if(!flag)
				if(hurt<a[l])
					break;
			unsigned long long distt=x[r]-pos;
			if(distt>time){
				pos+=time;
				time=0;
			}
			else{
				time-=distt;
				pos+=distt;
			}
			if(r==n+1||!time)
				break;
			flag=false;
			while(l&&time&&hurt>=a[l]){
				flag=true;
				unsigned new_l=L[l];
				unsigned long long dist=pos-x[new_l];
				if(dist>time){
					pos-=time;
					time=0;
					while(x[new_l+1]<pos)
						++new_l;
				}
				else{
					time-=dist;
					pos-=dist;
				}
				if(new_l<l){
					hurt+=pre[l]-pre[new_l];
					l=new_l;
					if(hurt>=a[l]&&pos==x[l]&&l)
						hurt+=a[l--];
				}
			}
			if(!flag)
				if(hurt<a[r])
					break;
			distt=pos-x[l];
			if(distt>=time){
				pos+=time;
				time=0;
			}
			else{
				time-=distt;
				pos-=distt;
			}
			if(!l||!time)
				break;
		}
		printf("%llu%c",hurt,q?' ':'\n');
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%u%u",&c,&t);
	while(t--)
		work();
	return 0;
}
