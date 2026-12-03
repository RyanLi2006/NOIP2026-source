#include<bits/stdc++.h>
#define ll long long
#define maxn 500005
using namespace std;
int c,T;
ll n,q;
ll a[maxn],x[maxn];
bool killed[maxn];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i],killed[i]=0;
        ll atk,start,t;
        while(q--){
            cin>>atk>>start>>t;
            ll pos=start;
            ll P=1,left,right;
            ll sumt=0,NOINOI=1;

            while(NOINOI){
                ll temp=upper_bound(x+1,x+n+1,pos)-x;
                if(temp>n)temp=n;
                if(pos>x[n]&&P==1||pos<x[1]&&P==-1)break;//escaping

                if(P==1){
                    for(ll index=left;index<=n;index++){
                        if(killed[index])continue;
                        if(sumt+(x[index]-pos)>t){
                            NOINOI=0;break;
                        }else{
                            cout<<"Your_pos:"<<pos<<endl;

                            sumt+=(x[index]-pos);
                            if(atk>=a[index]){
                                atk+=a[index],killed[index]=1;

                                cout<<"monster"<<index<<"--killed, Your atk="<<atk<<"  Last_time:"<<t-sumt<<endl;
                                getchar();

                                pos=x[index];
                            }else{
                                P*=-1;right=index;
                                pos=x[index];
                                break;
                            }

                        }
                    }
                }else{
                    for(ll index=right;index>=1;index--){
                        if(killed[index])continue;
                        if(sumt+(x[index]-pos)>t){
                            NOINOI=0;break;
                        }else{

                            cout<<"Your_pos:"<<pos<<endl;

                            sumt+=(x[index]-pos);
                            if(atk>=a[index]){
                                atk+=a[index],killed[index]=1;

                                cout<<"monster"<<index<<"--killed, Your atk="<<atk<<"  Last_time:"<<t-sumt<<endl;
                                getchar();

                            }else{
                                P*=-1;left=index;
                            }
                            pos=x[index];
                        }
                    }
                }
            }
            cout<<atk<<endl;
        }
    }
    return 0;
    fclose(stdin);
    fclose(stdout);
}
