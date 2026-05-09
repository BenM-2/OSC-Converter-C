
// Since I am prototyping I will make dummy types to implement later 
#include <math.h>
#include <stdint.h>
typedef struct {uint32_t i;}i32;
typedef struct {uint64_t tt;} time_tag;
typedef struct {float_t f;}f32;
typedef struct {char str[];}str;
typedef struct {uint32_t b;}blob;
 


typedef enum Data_Type{
	INT32,
	TIMETAG,
	FLOAT32,
	STRING,
	BLOB,
}Data_Type;

typedef struct Address_Pattern {
	char  ap;
}Address_Pattern;

typedef struct Type_Tag_String {
	Data_Type dt;
}Type_Tag_String;

typedef struct Argument{
	Data_Type dt;
	union {
		i32 i;
		time_tag tt;
		f32 f;
		str *s;
		blob b;


	} Data;

}Argument;


typedef struct Message{
	Address_Pattern ap;
	Type_Tag_String tts;
	Argument *args;
}Message;

// Bundles
typedef struct {} Bundle;

typedef union {
	Message m;
	Bundle *b;
}Possible_Bundle_Unions;

typedef struct Bundle_Element{
	int32_t Size;
	Possible_Bundle_Unions *Content;
}Bundle_Element;

struct Bundle{
	// Assuming the OSC-string is '#bundle'
	time_tag tt;

}Bundle;

