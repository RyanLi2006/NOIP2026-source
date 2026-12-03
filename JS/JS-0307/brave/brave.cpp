#include<bits/stdc++.h>
#define ll long long
#define F(x,a,b) for(int x=a;x<=b;x++)
#define FF(x,a,b) for(int x=a;x>=b;x--)
#define endl '\n'
using namespace std;
const int N=5e5+10;
int C,T,n,q,cnt,cntc,cntd,cntcc,cntdd;
ll sum,ga,pos,a[N],b[N],sma[N],c[N],d[N],cc[N],dd[N],x[N],y[N],z[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		cntc=cntd=cntcc=cntdd=0;
		ll minn=1e9;
		scanf("%d%d",&n,&q);
		F(i,1,n){scanf("%lld",&a[i]);sma[i]=sma[i-1]+a[i];minn=min(minn,a[i]);}
		F(i,1,n) scanf("%lld",&b[i]);
		F(i,1,n-1) if(a[i]*2<a[i+1]) c[++cntc]=i+1;
		FF(i,n,2) if(a[i]*2<a[i-1]) d[++cntd]=i-1;
		F(i,1,n-1) if(a[c[i]]*2<a[c[i-1]]) cc[++cntcc]=i+1;
		FF(i,n,2) if(a[d[i]]*2<a[d[i-1]]) dd[++cntdd]=i-1;
		F(i,1,q) 
		{
			cnt=0;
			scanf("%lld%lld%lld",&x[i],&y[i],&z[i]);
			if(y[i]>b[n]) printf("%lld ",x[i]);
			else if(y[i]<b[1])
			{
				sum=0,ga=0,pos=1;
				if(b[1]-y[i]>z[i]) printf("%lld ",x[i]);
				else
				{
					if(b[1]-y[i]==z[i]) printf("%lld ",x[i]+(x[i]>=a[1]?a[1]:0));
					else
					{
						if(x[i]<a[1]){printf("%lld ",x[i]);}
						else
						{
							ga+=a[1];
							if(b[c[1]]-b[1]>z[i]) 
							{
								ll pos=lower_bound(b+1,b+n+1,y[i]+z[i])-(b+1);
								if(b[pos+1]-y[i]==z[i]) printf("%lld ",x[i]+ga+sma[pos+1]-sma[1]);
								else printf("%lld ",x[i]+ga+sma[pos]-sma[1]);
								break;
							}
							else
							{
								if(b[c[1]]-y[i]==z[i]) printf("%lld ",x[i]+ga+(x[i]>=a[c[1]]?a[c[1]]:0));
								else
								{
									if(x[i]<a[c[1]]) printf("%lld ",x[i]+ga);
									else
									{
										ga+=sma[c[1]]-sma[1];
										for(int i=1;i<=cntcc;i++)
										{
											if(b[cc[i]]-y[i]>z[i])
											{
												ll pos=lower_bound(b+1,b+n+1,z[i]+y[i])-(b+1);
												if(b[pos+1]-y[i]==z[i]) printf("%lld ",x[i]+ga+sma[pos+1]-sma[cc[i-1]]);
												else printf("%lld ",x[i]+ga+sma[pos]-sma[cc[i-1]]);
												break;
											}
											else
											{
												if(a[cc[i]]>x[i]+ga+sma[cc[i]-1]-sma[cc[i-1]]){printf("%lld ",x[i]+ga+sma[cc[i]-1]-sma[cc[i]]);break;}
												else ga+=sma[cc[i]]-sma[cc[i-1]];
											}
										}
										printf("%lld ",x[i]+ga);
									}
								}
							}
						}
					}
				}
			}
			else{
				/*
				ll sum=0,lst=y[i],ga=0,rfar=lower_bound(b+1,b+n+1,x[i])-(b+1),lfar=rfar;
				rfar++;
				while(sum<z[i])
				{
					if(cnt>2){printf("%lld ",x[i]+ga);break;}
					flag=-flag;
				}
				else if(flag==1)
					{
						ll step=z[i]-sum;
						ll pos=rfar;
						if(b[pos]-lst>step)
						{
							printf("%lld ",x[i]+ga);
							sum=z[i];
							break;
						}	
						else if(b[pos]-lst==step)
						{
							if(a[pos]<=x[i]+ga) ga+=a[pos];
							printf("%lld ",x[i]+ga);
							sum=z[i];
							break;
						}else
						{
							if(a[pos]>x[i]+ga)
							{
								cnt++;
								continue;
							}
							else
							{
								ll poss=lower_bound(c+1,c+cntc+1,pos)-(c+1);
								if(b[c[poss]]-lst>step) 
								{
									ll pot=lower_bound(b+1,b+n+1,y[i]+z[i])-(b+1);
									if(b[pot+1]-lst==step) printf("%lld ",x[i]+ga+sma[pot+1]-sma[pos]);
									else printf("%lld ",x[i]+ga+sma[pot]-sma[1]);
									break;
								}
								else
								{
									if(b[c[poss]]-lst==step){printf("%lld ",x[i]+ga+(x[i]>=a[c[poss]]?sma[c[poss]]-sma[pos]:sma[c[poss]-1]-sma[pos]));sum=z[i];break;}
									else
									{
										if(x[i]<a[c[poss]]){ga+=sma[c[poss]]-sma[pos];sum+=2*(b[c[poss]]-b[lfar])+(lst-b[lfar]);lst=b[lfar];rfar=c[poss]-1;continue;};
										else
										{
											ga+=sma[c[poss]]-sma[pos];
											for(int i=(lower_bound(cc+1,cc+cntcc+1,c[poss])-(cc+1))+1;i<=cntcc;i++)
											{
												if(b[cc[i]]-lst>step)
												{
													ll pto=lower_bound(b+1,b+n+1,z[i]+y[i])-(b+1);
													if(b[pto+1]-y[i]==z[i]) printf("%lld ",x[i]+ga+sma[pto+1]-sma[cc[i-1]]);
													printf("%lld ",x[i]+ga+sma[pto]-sma[cc[i-1]]);
													sum+=2*(b[pto]-b[lfar])+lst-b[lfar];
													lst=b[lfar];
													continue;
												}
												else
												{
													if(a[cc[i]]>x[i]+ga+sma[cc[i]-1]-sma[cc[i-1]]){printf("%lld ",x[i]+ga+sma[cc[i]-1]-sma[cc[i]]);break;}
													else ga+=sma[cc[i]]-sma[cc[i-1]];
													step-=b[cc[i]]-lst;
													lst=b[cc[i]];
													rfar=cc[i];
												}
											}
										}
									}
								}
							}
						}
					}
					else
					{
						ll step=z[i]-sum;
						ll pos=lfar;
						if(lst-b[pos]>step)
						{
							printf("%lld ",x[i]+ga);
							sum=z[i];
							break;
						}
						else if(lst-b[pos]==step)
						{
							if(a[pos]<=x[i]+ga) ga+=a[pos];
							printf("%lld ",x[i]+ga);
							sum=z[i];
							break;
						}
						else
						{
							if(a[pos]>x[i]+ga)
							{
								cnt++;
								continue;
							}
							cnt=0;
						}
						
						    ll step=z[i]-sum;
							ll pos=lfar;
							if(lst-b[pos]>step)
							{
								printf("%lld ",x[i]+ga);
								sum=z[i];
								break;
							}	
							else if(lst-b[pos]==step)
							{
								if(a[pos]<=x[i]+ga) ga+=a[pos];
								printf("%lld ",x[i]+ga);
								sum=z[i];
								break;
							}
							else
							{
								if(a[pos]>x[i]+ga)
								{
									cnt++;
									continue;
								}
								else
								{
									ll poss=lower_bound(d+1,d+cntd+1,pos)-(d+1);
									if(b[d[poss]]-lst>step) 
									{
										ll pot=lower_bound(b+1,b+n+1,y[i]+z[i]);
										if(b[pot+1]-lst==step) printf("%lld ",x[i]+ga+sma[pot+1]-sma[1]);
										else printf("%lld ",x[i]+ga+sma[pot]-sma[1]);
										break;
									}
									else
									{
										if(b[c[poss]]-lst==step){printf("%lld ",x[i]+ga+(x[i]>=a[c[poss]]?sma[c[poss]]-sma[pos]:sma[c[poss]-1]-sma[pos]));sum=z[i];break;}
										else
										{
											if(x[i]<a[c[poss]]){ga+=sma[c[poss]]-sma[pos];sum+=2*(b[c[poss]]-b[lfar])+(lst-b[lfar]);lst=b[lfar];rfar=c[poss]-1;continue;};
											else
											{
												ga+=sma[c[poss]]-sma[pos];
												for(int i=(lower_bound(cc+1,cc+cntcc+1,c[poss])-(cc+1))+1;i<=cntcc;i++)
												{
													if(b[cc[i]]-lst>step)
													{
														ll pto=lower_bound(b+1,b+n+1,z[i]+y[i]);
														if(b[pto+1]-y[i]==z[i]) printf("%lld ",x[i]+ga+sma[pto+1]-sma[cc[i-1]]);
														printf("%lld ",x[i]+ga+sma[pto]-sma[dd[i]]);
														sum+=2*(b[rfar]-b[pto])+b[rfar]-lst;
														lst=b[rfar];
														continue;
													}
													else
													{
														if(a[dd[i]]>x[i]+ga+sma[dd[i-1]]-sma[dd[i]+1]){printf("%lld ",x[i]+ga+sma[dd[i]]-sma[dd[i]+1]);break;}
														else ga+=sma[dd[i]]-sma[dd[i-1]];
														step-=lst-b[dd[i]]-lst;
														lst=b[dd[i]];
														lfar=dd[i];
													}
												}
											}
										}
									}
								}
							}
						}
				*/
			}
		}
		printf("\n");
	}
	return 0;
}
