#include<bits/stdc++.h>
typedef long long ll;
int n,q;//怪兽数，挑战次数 
int c,t;
ll at;//攻击 
ll r;//时间 
int x;//坐标 
int ne;//下一只怪的序号
int nex;//一开始面前的怪的序号 
ll za[500001];//最终的ATK



struct mo{
	int atk; 
	int xx;
}a[500001]; 
int ab(int a){
	return (a>0 ? a : -a);
}
void tz(int qq){
	
	std::cin>>at>>x>>r;
	ne=-1;
	for(int i=1;i<=n;i++){
		if(x<a[i].xx){
			ne=i;
			break;
		}
	}
	if(ne==-1){
		za[qq]=at;
		return ;
	} 
	nex=ne;
	int i;
	for(;r>0 && ne<=n;){
		if(a[ne].xx-x>r){
			za[qq]=at;

			return ;
		}else{
			if(a[ne].atk>at){
				x=ne;
				r-=(a[ne].xx-x);

				break;
			}else{

				r-=(a[ne].xx-x);
				at+=a[ne].atk;

				x=a[ne].xx;
				ne++;
				
			}
		}
	}
	if(ne>=n){
		za[qq]=at;

		return ;
	} 
	for(ne=nex-1;ne>=1 && r>0;){
		if(x-a[ne].xx>r){
			za[qq]=at;

			
			return ;
		}else{
			if(a[ne].atk>at){
				r-=(x-a[ne].xx);

				break;
			}else{

				r-=(x-a[ne].xx);
				at+=a[ne].atk;
				x=a[ne].xx;

				ne--;
			}
		}
	}
	za[qq]=at;

	return ;
}

void MAIN(){
	std::cin>>n>>q;

	for(int i=1;i<=n;i++){
		std::cin>>a[i].atk;
		
	}
	for(int i=1;i<=n;i++){
		std::cin>>a[i].xx;
	}
	for(int i=1;i<=q;i++){
		tz(i);
		
	}
	for(int i=1;i<=q;i++){
		std::cout<<za[i]<<' ';
	}
	std::cout<<std::endl;
	return ;
}


int main(){
	std::freopen("brave.in","r",stdin);
	std::freopen("brave.out","w",stdout);
	std::cin>>c>>t;
	while(t--){
		MAIN();
	}
	return 0;
}
