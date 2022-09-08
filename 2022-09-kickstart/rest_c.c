#include<stdio.h>
#include<curl/curl.h>

void main()
{
	CURL *curl;
	CURLcode res;
	char url[] = "http://bulksms.net/API.svc/sms/json/sendmessage";
	char postData[] = "username=newuser&password=newpasswd&msg=test&msisdn=9999999999&tagname=Demo&shortcode=8888&telcoId=5&dnRequired=false";
	curl = curl_easy_init();
	if(curl)
	{
		curl_easy_setopt(curl,CURLOPT_URL,url);
		res = curl_easy_perform(curl);
	}

}
