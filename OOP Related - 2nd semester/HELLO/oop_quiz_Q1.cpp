// Q1 - Write a program that contains a class named "YoutubeChannel"
// consisting of name, subscribers, and number of videos as its data members
// which are not public. Create public methods Subscribe and Unsubscribe
// that increment and decrement the number of subscribers,
// and also DisplaySubscribers that shows the number of subscribers.
//
// Two classes inherit from this class, namely CookingYoutubeChannel and SportsYoutubeChannel.
// CookingYoutubeChannel class contains chef_name and specialty as data members,
// and a Display function which shows the name of the channel, the chef's name,
// specialty, and the number of subscribers.
//
// Initialize members using a parameterized constructor.

#include<iostream>
using namespace std;
class YoutubeChannel
{
    private:
    string name;
    int subscribers;
    int num_of_videos;
    public:
    YoutubeChannel(string na,int sub,int no_videos):name(na),subscribers(sub),num_of_videos(no_videos)
    {

    }
void Subscribe()
{
subscribers++;
}
void Unsubscribe()
{
    subscribers--;
}
void DisplayYoutubeinfo()
{
    cout<<"Name Od Channel Is : "<<name<<endl;
    cout<<"Number of Videos : "<<num_of_videos<<endl;
    cout<<"Subscribers are : "<<subscribers<<endl;
    

}
};
class CookingYoutubeChannel:public YoutubeChannel
  { private:
    string cheif_name;
    string speciality;
    public:
    CookingYoutubeChannel(string na,int sub,int no_videos,string cheif,string spec):YoutubeChannel(na,sub,no_videos),cheif_name(cheif),speciality(spec)
{

}
void display_info_of_cooking_youtube_channel()
{
    DisplayYoutubeinfo();
cout<<"Name Of Cheif : "<<cheif_name<<endl<<"Speciality :"<<speciality<<endl;
}
};
class SportsYoutubeChannel:public YoutubeChannel
{
    string name_of_sports_channel;
    public:  
    SportsYoutubeChannel(string name_of_s_channel,string na ,int sub,int no_videos):name_of_sports_channel(name_of_s_channel),YoutubeChannel(na,sub,no_videos)
    {
    }
    void diplay_info_of_sports_channel()
{   
    DisplayYoutubeinfo();
    cout<<"Name Of this Sports Channel is : "<<name_of_sports_channel;
}
};
int main()
{
    CookingYoutubeChannel cooking(" CHACHA KAY FRIES",1800,20,"CHACHA Shabeer ","GOoD fries");
    cooking.display_info_of_cooking_youtube_channel();
    cout<<endl;
    SportsYoutubeChannel sports("Dubai Sports","football",102222,21);
    sports.diplay_info_of_sports_channel();
    

}