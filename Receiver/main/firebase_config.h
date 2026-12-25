// Read README.md to set up the API key and authentication
#include "secrets.h"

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