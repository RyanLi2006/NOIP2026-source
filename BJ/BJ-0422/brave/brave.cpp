#include<bits/stdc++.h>
using namespace std;

struct node{//monsters
    int a,x;
    bool flag;//if alive
}m[5000005];
int n,q;
bool check(){
    for(int i=1;i<=n;i++){
        if(m[i].flag==true)return true;
    }
    return false;
}


void f(){

    cin>>n>>q;
    int aa,xx;
    long long qq=0;
    for(int i=1;i<=n;i++){
        cin>>m[i].a;
        m[i].flag=true;
        qq+=m[i].a;
    }
    for(int i=1;i<=n;i++)
        cin>>m[i].x;



    m[0].x=-65535653;
    bool ass=true;
    int b,y,r,num;
    for(int i=1;i<=q;i++){
        bool dir=true;//true-right,false-left;
        cin>>b>>y>>r;

        for(int j=0;j<=n-1;j++){
            if(y>m[j].x&&y<m[j+1].x&&m[j+1].flag==true){
                num=j+1;
                break;
            }
        }

        if(b>=qq)ass=false;

        if(ass==false){
            cout<<b<<" ";
            continue;
        }

        while(r--){
            if(ass==false)break;
            if(dir==true)y++;
            else y--;

            if((y==m[num].x)&&(m[num].flag==true)){//a monster
                if(b>=m[num].a){//defeat
                    b+=m[num].a;
                    m[num].flag=false;
                    if(dir==true)num++;
                    else num--;
                    if(num==0)break;
                }else {//defeated
                    if(dir==true)
                        dir=false;
                    else
                        dir=true;
                    if(dir==true)num++;
                    else num--;
                    if(num==0)break;
                }
            }
        }
        cout<<b<<" ";
        ass=check();
    }

    for(int i=1;i<=n;i++){
        m[i]={0,0,true};
    }
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        f();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
