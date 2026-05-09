
// Since I am prototyping I will make dummy types to implement later 
#include <math.h>
#include <stdint.h>
typedef uint32_t i32;
typedef uint64_t time_tag;
typedef float_t f32;
typedef char str;
typedef uint32_t blob;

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

