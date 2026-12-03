#include<bits/stdc++.h>



#define itn int



#define fro for



#ifdef __unix__



	#define gc getchar_unlocked()



	#define pc putchar_unlocked



#else



	#define gc _getchar_nolock()



	#define pc _putchar_nolock



#endif



using namespace std;



inline long long read(){



	long long k=0;



	int f=1;



	char c=gc;



	while(c<'0' || c>'9'){



		if(c=='-')



			f=-1;



		c=gc;



	}



	while(c>='0' && c<='9'){



		k=k*10+c-'0';



		c=gc;



	}



	return f*k;



}



void write(long long x){



	if(x<0ll){



		x=-x;



		pc('-');



	}



	if(x>9ll)



		write(x/10ll);



	pc('0'+x%10ll);



	return ;



}



void OI(){



	freopen("brave.in","r",stdin);



	freopen("brave.out","w",stdout);



}



int c,T,n,q,pos,p,dir;



long long h,lft;



itn a[1<<20];



int x[1<<20];



int t[1<<20];



bool vis[1<<20];



void lowerbound(){



	int L=1,R=n;



	while(L<=R){



		int mid=L+R>>1;	



		if(x[mid]<pos)



			L=mid+1;



		else



			R=mid-1;



	}



	p=L;



	return ;



}



int main(){



	OI();



	c=read();



	T=read();	



	while(T--){



		n=read();



		q=read();



		for(int i=1;i<=n;i++)



			a[i]=read();



		for(int i=1;i<=n;i++)



			x[i]=read();



		while(q--){



			for(int i=1;i<=n;i++)



				vis[i]=t[i]=0;



			dir=1;



			h=read();



			pos=read();



			lft=read();



			lowerbound();



			lft-=x[p]-pos;



			while(p>=1 && p<=n && lft>=0){



				pos=x[p];



				if(h>=a[p]){



					if(!vis[p])



						h+=a[p];



					vis[p]=1;



				}



				else{



					if(t[p]==2)



						break;



					t[p]++;



					dir=-dir;



				}



				p+=dir;



				if(dir==1)



					lft-=x[p]-pos;



				else



					lft-=pos-x[p];



			}



			write(h);



			pc(' ');



		}



		pc('\n');



	}



	return 0;



}
