#include <bits/stdc++.h>
using namespace std;
const int N=5e6+5;
long long n,q,c,t;
long long ATTAK,LOCATION,health;
bool L,R;
struct enemy{
    long long id;
    long long attak;
    long long location;
}A[N];
bool dir,mark;//1:+ 0:-
bool die[N];
bool att(long long ins,enemy a[]){
    if(health<0||die[ins]) return 1;
    //cout<<"{"<<ins+1<<" "<<health<<"}";

    if(ATTAK<a[ins].attak){
        dir=!dir;
        if(dir) R=1;
        else L=1;
        //cout<<"?";
        return 0;
    }
    else{
        ATTAK+=a[ins].attak;
        die[ins]=1;
        R=0;L=0;
        //cout<<"["<<ATTAK<<" "<<health<<"]";
        return 1;
    }

}
void challenge(long long now,enemy a[]){
    if(now<0||now>n-1){
        cout<<ATTAK<<" ";
        return ;
    }

    LOCATION=a[now].location;
    att(now,a);
    if(L==1&&R==1) {
            cout<<ATTAK<<" ";return ;
    }
        //attak

    int nxt;
    if(dir){
        for(nxt=now+1;die[nxt];nxt++){
            if(nxt>=n-1) break;
        }
    }
    else {
        for(nxt=now-1;die[nxt];nxt--){
            if(nxt<=0) break;
        }
    }
/*
    if(nxt>n-1||nxt<0){
        cout<<ATTAK<<" PPPP";
        return -1;
    }*/
    //find
    health-=abs(LOCATION-a[nxt].location);
    //health-
    if(health<0){
        cout<<ATTAK<<" ";
        return ;
    }//end
    else{
        challenge(nxt,a);
    }
//cout<<"**"<<health<<" "<<ATTAK<<"**\n";

}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t){

        cin>>n>>q;
        for(int i=0;i<n;i++){
            cin>>A[i].attak;
            A[i].id=i;
        }
        for(int i=0;i<n;i++) cin>>A[i].location;

        for(int j=0;j<q;j++){
            dir=1;L=0;R=0;
            mark=0;
            cin>>ATTAK>>LOCATION>>health;
            //if(LOCATION==6) cout<<"["<<(LOCATION>A[n-1].location)<<" "<<A[n-1].location<<"]";
            if((!dir&&LOCATION<A[0].location)||(dir&&LOCATION>A[n-1].location)){
                cout<<ATTAK<<" ";
                break;
            }
            for(int i=0;i<n;i++) die[i]=0;

            int mid,l=0,r=n-1;
            while(l<r){
                mid=(l+r)>>1;
                    if(A[mid].location>LOCATION){
                    r=mid;
                }
                    else{
                    l=mid+1;
                }
            }

            health-=A[r].location-LOCATION;
                //set health
            challenge(r,A);


            //

            //cout<<health<<" \n"<<a[r].location<<" \n"<<ATTAK<<" "<<a[r].attak<<endl<<endl;


        }
        cout<<endl;
        t--;
    }

    return 0;
}
