#include<bits/stdc++.h>
using namespace std;
int c,t,d;long long a,b,aa[1919810];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	if(c<=9){
		while(t--){
			scanf("%d%d",&a,&b);
			if(a<b){
				swap(a,b);
			}if(a==b||a%b==0){
				printf("%d\n",a);
			}else if(a-b<b){
				long long ab=a*b;
				for(int i=b;i>1;i--){
					if((ab/i)%a==0&&(ab/i)%b==0)ab/=i;
				}printf("%d\n",ab);
			}else{long long ax=a,bx=b;
				while(a%b!=0)a++,b++;
				printf("%d\n",a);
			}
		}
	}else if(c<=12){
		while(t--){
			scanf("%d%d",&a,&b);
			if(a<b){
				swap(a,b);
			}if(a==2){
				printf("2\n");
			}else{long long ab=a*b;
				printf("%lld\n",ab);
			}
		}
	}else if(c<=15){
		while(t--){
			scanf("%d%d",&a,&b);
			if(a<b){
				swap(a,b);
			}if(a==b||a%b==0){
				printf("%d\n",a);
			}else if(a-b<b){long long ab=a*b;
				while(a%2==0&&b%2==0){
					a/=2;b/=2;ab/=2;
				}for(int i=3;i<=min(a,b);i+=2){
					while(a%i==0&&b%i==0){
						a/=i;b/=i;ab/=i;
					}
				}
				printf("%lld\n",ab);
			}else{long long ax=a,bx=b;
				while(a%b!=0)a++,b++;
				printf("%lld\n",a);
			}
		}
	}else if(c<=18){
		while(t--){
			scanf("%d%d",&a,&b);
			if(a<b){
				swap(a,b);
			}if(a%b==0)printf("%d\n",a);
			else if(a-b<b){
				long long ab=a*b;
				if(ab%(a-b)==0){
					ab/=a-b;
				}printf("%lld\n",ab);
			}else{
				long long ab=a+(a-b-b);
				if(ab>a*b)ab=a*b;
				printf("%lld\n",ab);
			}
		}
	}else{
		while(t--){
			scanf("%d%d",&a,&b);
			if(a<b){
				swap(a,b);
			}if(a==b||a%b==0){
				printf("%d\n",a);
			}else if(a-b<b){long long ab=a*b;
				while(a%2==0&&b%2==0){
					a/=2;b/=2;ab/=2;
				}for(long long i=3;i<=min(a,b);i+=2){
					while(a%i==0&&b%i==0){
						a/=i;b/=i;ab/=i;
				 }
				}
				printf("%lld\n",ab);
			}else{long long ax=a,bx=b,cx=a-b,aaa=1;
				long long bc=cx/bx;
				if(cx%bc!=0){
					while(cx%bc!=0)bc--; 
				}printf("%lld\n",a+(cx/bc-b));
			}
		}
	}
	
	return 0;
}
