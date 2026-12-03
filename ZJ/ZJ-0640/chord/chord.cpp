#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);//A * (b - c) = C; A * b * c
	scanf("%d%d",&c,&t);
	while(t--){
		ll a,b,cha;
		scanf("%lld%lld",&a,&b);
		if(a > b) swap(a,b);
		cha = b - a;
		if(cha == 0){
			printf("%lld\n",a);
			continue;
		}
		else{
			if(a % cha == 0){
				printf("%lld\n",a / cha * b);
				continue;
			}
			else{//(1 + c) / c * a; ac = C ;
				if(a > cha){
					ll ls = a / cha + 1;
					printf("%lld\n",ls * (ls + 1) * cha);
					continue;
				}
				else{
//					if(a * a < cha){
//						ll ls;ls = cha / a;
//						while(ls > 1 && cha % ls != 0) ls--;
//						printf("%lld\n",((cha / ls) + cha));
//						continue;		
//					}
//					else{
					ll ls = -1,lsa = -1;
					for(int i = 1;i * i <= cha;i++){
						if(cha % i == 0){
							ls = i;
							if(cha >= a * i) lsa = cha / i;
							if(ls >= a) break;
						}
					}
					if(ls < a) ls = lsa;
					printf("%lld\n",(ls + cha));
					continue;
//					}
				}
			}
		}
	}
	return 0;
}
