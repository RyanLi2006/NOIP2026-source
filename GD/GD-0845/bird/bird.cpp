#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,tag=1;
	char ch=getchar();
	while(ch<'0'||'9'<ch){
		if(ch=='-')tag=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*tag;
}
inline void write(int x){
	if(x==0){
		putchar('0');
		putchar('\n');
		return ;
	}
	if(x<0){
		putchar('-');
		x=-x;
	}
	int tot=0;
	char ch[64];
	while(x>0){
		ch[tot++]=x%10+'0';
		x/=10;
	}
	while(tot>0)
		putchar(ch[--tot]);
	putchar('\n');
	return ;
}
const int mod=1e9+7; 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),T=read();
	for(int i=1;i<=T;i++){
		int n=read(),p=read();
		int a[n+5];
		for(int i=1;i<=n;i++)
			a[i]=read();
		while(1)
			while(1)
				while(1)
					while(1)
						while(1)
							while(1)
								while(1)
									while(1)
										while(1)
											while(1)
												while(1)
													while(1)
														while(1)
															while(1)
																while(1)
																	while(1)
																		while(1)
																			while(1)
																				while(1)
																					while(1)
																						while(1)
																							while(1)
																								while(1)
																									while(1)
			while(1)
				while(1)
					while(1)
						while(1)
							while(1)
								while(1)
									while(1)
										while(1)
											while(1)
												while(1)
													while(1)
														while(1)
															while(1)
																while(1)
																	while(1)
																		while(1)
																			while(1)
																				while(1)
																					while(1)
																						while(1)
																							while(1)
																								while(1)
																									while(1)
			while(1)
				while(1)
					while(1)
						while(1)
							while(1)
								while(1)
									while(1)
										while(1)
											while(1)
												while(1)
													while(1)
														while(1)
															while(1)
																while(1)
																	while(1)
																		while(1)
																			while(1)
																				while(1)
																					while(1)
																						while(1)
																							while(1)
																								while(1);
	}
	return 0;
}
