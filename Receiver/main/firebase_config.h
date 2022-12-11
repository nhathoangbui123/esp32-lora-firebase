// Wifi Credentials
#define SSID "NhatHoang"
#define PASSWORD "REDACTED"

// Read readme.md to properly configure api key and authentication

// create a new api key and add it here 
#define API_KEY "REDACTED"
// Copy your firebase real time database link here 
#define DATABASE_URL "REDACTED"  

#define USER_EMAIL "REDACTED"   // This gmail does not exist outside your database. it only exists in the firebase project as a user
#define USER_PASSWORD "REDACTED"      // Dont add your gmail credentials. Setup users authentication in your Firebase project first

typedef struct 
{
   int ID;//node id
   float CO;//CO
   float GAS;//GAS
   float H; //Humi
   float T; //Temp
   float D; //Dust2.5
   float D10; //Dust10
   int hour; 
   int min;
}fb_data_t;

typedef struct 
{
   float CO;//CO
   float GAS;//GAS
   float H; //Humi
   float T; //Temp
   float D; //Dust2.5
   float D10; //Dust10
   int fan;
   int window;
   char mode[10];

}fb_get_data;

fb_data_t data_get;
fb_get_data data_node1;
fb_get_data data_node2;