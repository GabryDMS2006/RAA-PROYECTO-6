#include "pch-cpp.hpp"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif


#include <limits>
#include <stdint.h>


template <typename T1, typename T2, typename T3>
struct VirtActionInvoker3
{
	typedef void (*Action)(void*, T1, T2, T3, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2, T3 p3)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, p2, p3, invokeData.method);
	}
};

// System.Byte[]
struct ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726;
// UnityEngine.Quaternion[]
struct QuaternionU5BU5D_t584B1CC68E95071898E32F34DB2CC1E4A726FAA6;
// System.Single[]
struct SingleU5BU5D_t47E8DBF5B597C122478D1FFBD9DD57399A0650FA;
// UnityEngine.Vector3[]
struct Vector3U5BU5D_t5FB88EAA33E46838BDC2ABDAEA3E8727491CB9E4;
// UnityEngine.Vector4[]
struct Vector4U5BU5D_tCE72D928AA6FF1852BAC5E4396F6F0131ED11871;
// System.IO.BinaryWriter
struct BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F;
// UnityGLTF.BinaryWriterWithLessAllocations
struct BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF;
// System.Text.Encoder
struct Encoder_t5095F24D3B1D0F70D08762B980731B9F1ADEE56A;
// System.Text.Encoding
struct Encoding_tE901442411E2E70039D2A4AE77FB81C3D6064827;
// System.Threading.SemaphoreSlim
struct SemaphoreSlim_t3EF85FC980AE57957BEBB6B78E81DE2E3233D385;
// System.IO.Stream
struct Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB;
// System.String
struct String_t;
// System.IO.Stream/ReadWriteTask
struct ReadWriteTask_t32CD2C230786712954C1DB518DBE420A1F4C7974;

IL2CPP_EXTERN_C RuntimeClass* BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726_il2cpp_TypeInfo_var;

struct ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726;
struct QuaternionU5BU5D_t584B1CC68E95071898E32F34DB2CC1E4A726FAA6;
struct SingleU5BU5D_t47E8DBF5B597C122478D1FFBD9DD57399A0650FA;
struct Vector3U5BU5D_t5FB88EAA33E46838BDC2ABDAEA3E8727491CB9E4;
struct Vector4U5BU5D_tCE72D928AA6FF1852BAC5E4396F6F0131ED11871;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// <Module>
struct U3CModuleU3E_tD03527838746B0D05E85CD956BF815016AF27F5D 
{
public:

public:
};


// System.Object

struct Il2CppArrayBounds;

// System.Array


// System.IO.BinaryWriter
struct BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F  : public RuntimeObject
{
public:
	// System.IO.Stream System.IO.BinaryWriter::OutStream
	Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB * ___OutStream_1;
	// System.Byte[] System.IO.BinaryWriter::_buffer
	ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* ____buffer_2;
	// System.Text.Encoding System.IO.BinaryWriter::_encoding
	Encoding_tE901442411E2E70039D2A4AE77FB81C3D6064827 * ____encoding_3;
	// System.Text.Encoder System.IO.BinaryWriter::_encoder
	Encoder_t5095F24D3B1D0F70D08762B980731B9F1ADEE56A * ____encoder_4;
	// System.Boolean System.IO.BinaryWriter::_leaveOpen
	bool ____leaveOpen_5;
	// System.Byte[] System.IO.BinaryWriter::_largeByteBuffer
	ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* ____largeByteBuffer_6;
	// System.Int32 System.IO.BinaryWriter::_maxChars
	int32_t ____maxChars_7;

public:
	inline static int32_t get_offset_of_OutStream_1() { return static_cast<int32_t>(offsetof(BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F, ___OutStream_1)); }
	inline Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB * get_OutStream_1() const { return ___OutStream_1; }
	inline Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB ** get_address_of_OutStream_1() { return &___OutStream_1; }
	inline void set_OutStream_1(Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB * value)
	{
		___OutStream_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___OutStream_1), (void*)value);
	}

	inline static int32_t get_offset_of__buffer_2() { return static_cast<int32_t>(offsetof(BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F, ____buffer_2)); }
	inline ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* get__buffer_2() const { return ____buffer_2; }
	inline ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726** get_address_of__buffer_2() { return &____buffer_2; }
	inline void set__buffer_2(ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* value)
	{
		____buffer_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____buffer_2), (void*)value);
	}

	inline static int32_t get_offset_of__encoding_3() { return static_cast<int32_t>(offsetof(BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F, ____encoding_3)); }
	inline Encoding_tE901442411E2E70039D2A4AE77FB81C3D6064827 * get__encoding_3() const { return ____encoding_3; }
	inline Encoding_tE901442411E2E70039D2A4AE77FB81C3D6064827 ** get_address_of__encoding_3() { return &____encoding_3; }
	inline void set__encoding_3(Encoding_tE901442411E2E70039D2A4AE77FB81C3D6064827 * value)
	{
		____encoding_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____encoding_3), (void*)value);
	}

	inline static int32_t get_offset_of__encoder_4() { return static_cast<int32_t>(offsetof(BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F, ____encoder_4)); }
	inline Encoder_t5095F24D3B1D0F70D08762B980731B9F1ADEE56A * get__encoder_4() const { return ____encoder_4; }
	inline Encoder_t5095F24D3B1D0F70D08762B980731B9F1ADEE56A ** get_address_of__encoder_4() { return &____encoder_4; }
	inline void set__encoder_4(Encoder_t5095F24D3B1D0F70D08762B980731B9F1ADEE56A * value)
	{
		____encoder_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____encoder_4), (void*)value);
	}

	inline static int32_t get_offset_of__leaveOpen_5() { return static_cast<int32_t>(offsetof(BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F, ____leaveOpen_5)); }
	inline bool get__leaveOpen_5() const { return ____leaveOpen_5; }
	inline bool* get_address_of__leaveOpen_5() { return &____leaveOpen_5; }
	inline void set__leaveOpen_5(bool value)
	{
		____leaveOpen_5 = value;
	}

	inline static int32_t get_offset_of__largeByteBuffer_6() { return static_cast<int32_t>(offsetof(BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F, ____largeByteBuffer_6)); }
	inline ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* get__largeByteBuffer_6() const { return ____largeByteBuffer_6; }
	inline ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726** get_address_of__largeByteBuffer_6() { return &____largeByteBuffer_6; }
	inline void set__largeByteBuffer_6(ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* value)
	{
		____largeByteBuffer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____largeByteBuffer_6), (void*)value);
	}

	inline static int32_t get_offset_of__maxChars_7() { return static_cast<int32_t>(offsetof(BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F, ____maxChars_7)); }
	inline int32_t get__maxChars_7() const { return ____maxChars_7; }
	inline int32_t* get_address_of__maxChars_7() { return &____maxChars_7; }
	inline void set__maxChars_7(int32_t value)
	{
		____maxChars_7 = value;
	}
};


// System.BitConverter
struct BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654  : public RuntimeObject
{
public:

public:
};


// System.MarshalByRefObject
struct MarshalByRefObject_tD4DF91B488B284F899417EC468D8E50E933306A8  : public RuntimeObject
{
public:
	// System.Object System.MarshalByRefObject::_identity
	RuntimeObject * ____identity_0;

public:
	inline static int32_t get_offset_of__identity_0() { return static_cast<int32_t>(offsetof(MarshalByRefObject_tD4DF91B488B284F899417EC468D8E50E933306A8, ____identity_0)); }
	inline RuntimeObject * get__identity_0() const { return ____identity_0; }
	inline RuntimeObject ** get_address_of__identity_0() { return &____identity_0; }
	inline void set__identity_0(RuntimeObject * value)
	{
		____identity_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____identity_0), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of System.MarshalByRefObject
struct MarshalByRefObject_tD4DF91B488B284F899417EC468D8E50E933306A8_marshaled_pinvoke
{
	Il2CppIUnknown* ____identity_0;
};
// Native definition for COM marshalling of System.MarshalByRefObject
struct MarshalByRefObject_tD4DF91B488B284F899417EC468D8E50E933306A8_marshaled_com
{
	Il2CppIUnknown* ____identity_0;
};

// System.ValueType
struct ValueType_tDBF999C1B75C48C68621878250DBF6CDBCF51E52  : public RuntimeObject
{
public:

public:
};

// Native definition for P/Invoke marshalling of System.ValueType
struct ValueType_tDBF999C1B75C48C68621878250DBF6CDBCF51E52_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.ValueType
struct ValueType_tDBF999C1B75C48C68621878250DBF6CDBCF51E52_marshaled_com
{
};

// UnityGLTF.BinaryWriterWithLessAllocations
struct BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF  : public BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F
{
public:

public:
};


// System.Boolean
struct Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37 
{
public:
	// System.Boolean System.Boolean::m_value
	bool ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37, ___m_value_0)); }
	inline bool get_m_value_0() const { return ___m_value_0; }
	inline bool* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(bool value)
	{
		___m_value_0 = value;
	}
};


// System.Byte
struct Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056 
{
public:
	// System.Byte System.Byte::m_value
	uint8_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056, ___m_value_0)); }
	inline uint8_t get_m_value_0() const { return ___m_value_0; }
	inline uint8_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(uint8_t value)
	{
		___m_value_0 = value;
	}
};


// System.Int32
struct Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046 
{
public:
	// System.Int32 System.Int32::m_value
	int32_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046, ___m_value_0)); }
	inline int32_t get_m_value_0() const { return ___m_value_0; }
	inline int32_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(int32_t value)
	{
		___m_value_0 = value;
	}
};


// UnityEngine.Quaternion
struct Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4 
{
public:
	// System.Single UnityEngine.Quaternion::x
	float ___x_0;
	// System.Single UnityEngine.Quaternion::y
	float ___y_1;
	// System.Single UnityEngine.Quaternion::z
	float ___z_2;
	// System.Single UnityEngine.Quaternion::w
	float ___w_3;

public:
	inline static int32_t get_offset_of_x_0() { return static_cast<int32_t>(offsetof(Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4, ___x_0)); }
	inline float get_x_0() const { return ___x_0; }
	inline float* get_address_of_x_0() { return &___x_0; }
	inline void set_x_0(float value)
	{
		___x_0 = value;
	}

	inline static int32_t get_offset_of_y_1() { return static_cast<int32_t>(offsetof(Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4, ___y_1)); }
	inline float get_y_1() const { return ___y_1; }
	inline float* get_address_of_y_1() { return &___y_1; }
	inline void set_y_1(float value)
	{
		___y_1 = value;
	}

	inline static int32_t get_offset_of_z_2() { return static_cast<int32_t>(offsetof(Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4, ___z_2)); }
	inline float get_z_2() const { return ___z_2; }
	inline float* get_address_of_z_2() { return &___z_2; }
	inline void set_z_2(float value)
	{
		___z_2 = value;
	}

	inline static int32_t get_offset_of_w_3() { return static_cast<int32_t>(offsetof(Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4, ___w_3)); }
	inline float get_w_3() const { return ___w_3; }
	inline float* get_address_of_w_3() { return &___w_3; }
	inline void set_w_3(float value)
	{
		___w_3 = value;
	}
};


// System.Single
struct Single_tE07797BA3C98D4CA9B5A19413C19A76688AB899E 
{
public:
	// System.Single System.Single::m_value
	float ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Single_tE07797BA3C98D4CA9B5A19413C19A76688AB899E, ___m_value_0)); }
	inline float get_m_value_0() const { return ___m_value_0; }
	inline float* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(float value)
	{
		___m_value_0 = value;
	}
};


// System.IO.Stream
struct Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB  : public MarshalByRefObject_tD4DF91B488B284F899417EC468D8E50E933306A8
{
public:
	// System.IO.Stream/ReadWriteTask System.IO.Stream::_activeReadWriteTask
	ReadWriteTask_t32CD2C230786712954C1DB518DBE420A1F4C7974 * ____activeReadWriteTask_3;
	// System.Threading.SemaphoreSlim System.IO.Stream::_asyncActiveSemaphore
	SemaphoreSlim_t3EF85FC980AE57957BEBB6B78E81DE2E3233D385 * ____asyncActiveSemaphore_4;

public:
	inline static int32_t get_offset_of__activeReadWriteTask_3() { return static_cast<int32_t>(offsetof(Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB, ____activeReadWriteTask_3)); }
	inline ReadWriteTask_t32CD2C230786712954C1DB518DBE420A1F4C7974 * get__activeReadWriteTask_3() const { return ____activeReadWriteTask_3; }
	inline ReadWriteTask_t32CD2C230786712954C1DB518DBE420A1F4C7974 ** get_address_of__activeReadWriteTask_3() { return &____activeReadWriteTask_3; }
	inline void set__activeReadWriteTask_3(ReadWriteTask_t32CD2C230786712954C1DB518DBE420A1F4C7974 * value)
	{
		____activeReadWriteTask_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____activeReadWriteTask_3), (void*)value);
	}

	inline static int32_t get_offset_of__asyncActiveSemaphore_4() { return static_cast<int32_t>(offsetof(Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB, ____asyncActiveSemaphore_4)); }
	inline SemaphoreSlim_t3EF85FC980AE57957BEBB6B78E81DE2E3233D385 * get__asyncActiveSemaphore_4() const { return ____asyncActiveSemaphore_4; }
	inline SemaphoreSlim_t3EF85FC980AE57957BEBB6B78E81DE2E3233D385 ** get_address_of__asyncActiveSemaphore_4() { return &____asyncActiveSemaphore_4; }
	inline void set__asyncActiveSemaphore_4(SemaphoreSlim_t3EF85FC980AE57957BEBB6B78E81DE2E3233D385 * value)
	{
		____asyncActiveSemaphore_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____asyncActiveSemaphore_4), (void*)value);
	}
};


// System.UInt32
struct UInt32_tE60352A06233E4E69DD198BCC67142159F686B15 
{
public:
	// System.UInt32 System.UInt32::m_value
	uint32_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(UInt32_tE60352A06233E4E69DD198BCC67142159F686B15, ___m_value_0)); }
	inline uint32_t get_m_value_0() const { return ___m_value_0; }
	inline uint32_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(uint32_t value)
	{
		___m_value_0 = value;
	}
};


// UnityEngine.Vector3
struct Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E 
{
public:
	// System.Single UnityEngine.Vector3::x
	float ___x_2;
	// System.Single UnityEngine.Vector3::y
	float ___y_3;
	// System.Single UnityEngine.Vector3::z
	float ___z_4;

public:
	inline static int32_t get_offset_of_x_2() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E, ___x_2)); }
	inline float get_x_2() const { return ___x_2; }
	inline float* get_address_of_x_2() { return &___x_2; }
	inline void set_x_2(float value)
	{
		___x_2 = value;
	}

	inline static int32_t get_offset_of_y_3() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E, ___y_3)); }
	inline float get_y_3() const { return ___y_3; }
	inline float* get_address_of_y_3() { return &___y_3; }
	inline void set_y_3(float value)
	{
		___y_3 = value;
	}

	inline static int32_t get_offset_of_z_4() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E, ___z_4)); }
	inline float get_z_4() const { return ___z_4; }
	inline float* get_address_of_z_4() { return &___z_4; }
	inline void set_z_4(float value)
	{
		___z_4 = value;
	}
};


// UnityEngine.Vector4
struct Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7 
{
public:
	// System.Single UnityEngine.Vector4::x
	float ___x_1;
	// System.Single UnityEngine.Vector4::y
	float ___y_2;
	// System.Single UnityEngine.Vector4::z
	float ___z_3;
	// System.Single UnityEngine.Vector4::w
	float ___w_4;

public:
	inline static int32_t get_offset_of_x_1() { return static_cast<int32_t>(offsetof(Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7, ___x_1)); }
	inline float get_x_1() const { return ___x_1; }
	inline float* get_address_of_x_1() { return &___x_1; }
	inline void set_x_1(float value)
	{
		___x_1 = value;
	}

	inline static int32_t get_offset_of_y_2() { return static_cast<int32_t>(offsetof(Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7, ___y_2)); }
	inline float get_y_2() const { return ___y_2; }
	inline float* get_address_of_y_2() { return &___y_2; }
	inline void set_y_2(float value)
	{
		___y_2 = value;
	}

	inline static int32_t get_offset_of_z_3() { return static_cast<int32_t>(offsetof(Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7, ___z_3)); }
	inline float get_z_3() const { return ___z_3; }
	inline float* get_address_of_z_3() { return &___z_3; }
	inline void set_z_3(float value)
	{
		___z_3 = value;
	}

	inline static int32_t get_offset_of_w_4() { return static_cast<int32_t>(offsetof(Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7, ___w_4)); }
	inline float get_w_4() const { return ___w_4; }
	inline float* get_address_of_w_4() { return &___w_4; }
	inline void set_w_4(float value)
	{
		___w_4 = value;
	}
};


// System.Void
struct Void_t700C6383A2A510C2CF4DD86DABD5CA9FF70ADAC5 
{
public:
	union
	{
		struct
		{
		};
		uint8_t Void_t700C6383A2A510C2CF4DD86DABD5CA9FF70ADAC5__padding[1];
	};

public:
};


// <Module>


// <Module>


// System.Object


// System.Object

struct Il2CppArrayBounds;

// System.Array

struct Il2CppArrayBounds;

// System.Array


// System.IO.BinaryWriter

struct BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F_StaticFields
{
public:
	// System.IO.BinaryWriter System.IO.BinaryWriter::Null
	BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F * ___Null_0;

public:
	inline static int32_t get_offset_of_Null_0() { return static_cast<int32_t>(offsetof(BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F_StaticFields, ___Null_0)); }
	inline BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F * get_Null_0() const { return ___Null_0; }
	inline BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F ** get_address_of_Null_0() { return &___Null_0; }
	inline void set_Null_0(BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F * value)
	{
		___Null_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Null_0), (void*)value);
	}
};


// System.IO.BinaryWriter


// System.BitConverter

struct BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_StaticFields
{
public:
	// System.Boolean System.BitConverter::IsLittleEndian
	bool ___IsLittleEndian_0;

public:
	inline static int32_t get_offset_of_IsLittleEndian_0() { return static_cast<int32_t>(offsetof(BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_StaticFields, ___IsLittleEndian_0)); }
	inline bool get_IsLittleEndian_0() const { return ___IsLittleEndian_0; }
	inline bool* get_address_of_IsLittleEndian_0() { return &___IsLittleEndian_0; }
	inline void set_IsLittleEndian_0(bool value)
	{
		___IsLittleEndian_0 = value;
	}
};


// System.BitConverter


// System.MarshalByRefObject


// System.MarshalByRefObject


// System.ValueType


// System.ValueType


// UnityGLTF.BinaryWriterWithLessAllocations

struct BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields
{
public:
	// System.Byte[] UnityGLTF.BinaryWriterWithLessAllocations::_buffer
	ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* ____buffer_8;

public:
	inline static int32_t get_offset_of__buffer_8() { return static_cast<int32_t>(offsetof(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields, ____buffer_8)); }
	inline ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* get__buffer_8() const { return ____buffer_8; }
	inline ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726** get_address_of__buffer_8() { return &____buffer_8; }
	inline void set__buffer_8(ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* value)
	{
		____buffer_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____buffer_8), (void*)value);
	}
};


// UnityGLTF.BinaryWriterWithLessAllocations


// System.Boolean

struct Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37_StaticFields
{
public:
	// System.String System.Boolean::TrueString
	String_t* ___TrueString_5;
	// System.String System.Boolean::FalseString
	String_t* ___FalseString_6;

public:
	inline static int32_t get_offset_of_TrueString_5() { return static_cast<int32_t>(offsetof(Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37_StaticFields, ___TrueString_5)); }
	inline String_t* get_TrueString_5() const { return ___TrueString_5; }
	inline String_t** get_address_of_TrueString_5() { return &___TrueString_5; }
	inline void set_TrueString_5(String_t* value)
	{
		___TrueString_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___TrueString_5), (void*)value);
	}

	inline static int32_t get_offset_of_FalseString_6() { return static_cast<int32_t>(offsetof(Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37_StaticFields, ___FalseString_6)); }
	inline String_t* get_FalseString_6() const { return ___FalseString_6; }
	inline String_t** get_address_of_FalseString_6() { return &___FalseString_6; }
	inline void set_FalseString_6(String_t* value)
	{
		___FalseString_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___FalseString_6), (void*)value);
	}
};


// System.Boolean


// System.Byte


// System.Byte


// System.Int32


// System.Int32


// UnityEngine.Quaternion

struct Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4_StaticFields
{
public:
	// UnityEngine.Quaternion UnityEngine.Quaternion::identityQuaternion
	Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  ___identityQuaternion_4;

public:
	inline static int32_t get_offset_of_identityQuaternion_4() { return static_cast<int32_t>(offsetof(Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4_StaticFields, ___identityQuaternion_4)); }
	inline Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  get_identityQuaternion_4() const { return ___identityQuaternion_4; }
	inline Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4 * get_address_of_identityQuaternion_4() { return &___identityQuaternion_4; }
	inline void set_identityQuaternion_4(Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  value)
	{
		___identityQuaternion_4 = value;
	}
};


// UnityEngine.Quaternion


// System.Single


// System.Single


// System.IO.Stream

struct Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB_StaticFields
{
public:
	// System.IO.Stream System.IO.Stream::Null
	Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB * ___Null_1;

public:
	inline static int32_t get_offset_of_Null_1() { return static_cast<int32_t>(offsetof(Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB_StaticFields, ___Null_1)); }
	inline Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB * get_Null_1() const { return ___Null_1; }
	inline Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB ** get_address_of_Null_1() { return &___Null_1; }
	inline void set_Null_1(Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB * value)
	{
		___Null_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Null_1), (void*)value);
	}
};


// System.IO.Stream


// System.UInt32


// System.UInt32


// UnityEngine.Vector3

struct Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E_StaticFields
{
public:
	// UnityEngine.Vector3 UnityEngine.Vector3::zeroVector
	Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  ___zeroVector_5;
	// UnityEngine.Vector3 UnityEngine.Vector3::oneVector
	Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  ___oneVector_6;
	// UnityEngine.Vector3 UnityEngine.Vector3::upVector
	Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  ___upVector_7;
	// UnityEngine.Vector3 UnityEngine.Vector3::downVector
	Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  ___downVector_8;
	// UnityEngine.Vector3 UnityEngine.Vector3::leftVector
	Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  ___leftVector_9;
	// UnityEngine.Vector3 UnityEngine.Vector3::rightVector
	Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  ___rightVector_10;
	// UnityEngine.Vector3 UnityEngine.Vector3::forwardVector
	Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  ___forwardVector_11;
	// UnityEngine.Vector3 UnityEngine.Vector3::backVector
	Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  ___backVector_12;
	// UnityEngine.Vector3 UnityEngine.Vector3::positiveInfinityVector
	Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  ___positiveInfinityVector_13;
	// UnityEngine.Vector3 UnityEngine.Vector3::negativeInfinityVector
	Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  ___negativeInfinityVector_14;

public:
	inline static int32_t get_offset_of_zeroVector_5() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E_StaticFields, ___zeroVector_5)); }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  get_zeroVector_5() const { return ___zeroVector_5; }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E * get_address_of_zeroVector_5() { return &___zeroVector_5; }
	inline void set_zeroVector_5(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  value)
	{
		___zeroVector_5 = value;
	}

	inline static int32_t get_offset_of_oneVector_6() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E_StaticFields, ___oneVector_6)); }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  get_oneVector_6() const { return ___oneVector_6; }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E * get_address_of_oneVector_6() { return &___oneVector_6; }
	inline void set_oneVector_6(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  value)
	{
		___oneVector_6 = value;
	}

	inline static int32_t get_offset_of_upVector_7() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E_StaticFields, ___upVector_7)); }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  get_upVector_7() const { return ___upVector_7; }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E * get_address_of_upVector_7() { return &___upVector_7; }
	inline void set_upVector_7(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  value)
	{
		___upVector_7 = value;
	}

	inline static int32_t get_offset_of_downVector_8() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E_StaticFields, ___downVector_8)); }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  get_downVector_8() const { return ___downVector_8; }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E * get_address_of_downVector_8() { return &___downVector_8; }
	inline void set_downVector_8(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  value)
	{
		___downVector_8 = value;
	}

	inline static int32_t get_offset_of_leftVector_9() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E_StaticFields, ___leftVector_9)); }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  get_leftVector_9() const { return ___leftVector_9; }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E * get_address_of_leftVector_9() { return &___leftVector_9; }
	inline void set_leftVector_9(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  value)
	{
		___leftVector_9 = value;
	}

	inline static int32_t get_offset_of_rightVector_10() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E_StaticFields, ___rightVector_10)); }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  get_rightVector_10() const { return ___rightVector_10; }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E * get_address_of_rightVector_10() { return &___rightVector_10; }
	inline void set_rightVector_10(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  value)
	{
		___rightVector_10 = value;
	}

	inline static int32_t get_offset_of_forwardVector_11() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E_StaticFields, ___forwardVector_11)); }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  get_forwardVector_11() const { return ___forwardVector_11; }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E * get_address_of_forwardVector_11() { return &___forwardVector_11; }
	inline void set_forwardVector_11(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  value)
	{
		___forwardVector_11 = value;
	}

	inline static int32_t get_offset_of_backVector_12() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E_StaticFields, ___backVector_12)); }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  get_backVector_12() const { return ___backVector_12; }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E * get_address_of_backVector_12() { return &___backVector_12; }
	inline void set_backVector_12(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  value)
	{
		___backVector_12 = value;
	}

	inline static int32_t get_offset_of_positiveInfinityVector_13() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E_StaticFields, ___positiveInfinityVector_13)); }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  get_positiveInfinityVector_13() const { return ___positiveInfinityVector_13; }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E * get_address_of_positiveInfinityVector_13() { return &___positiveInfinityVector_13; }
	inline void set_positiveInfinityVector_13(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  value)
	{
		___positiveInfinityVector_13 = value;
	}

	inline static int32_t get_offset_of_negativeInfinityVector_14() { return static_cast<int32_t>(offsetof(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E_StaticFields, ___negativeInfinityVector_14)); }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  get_negativeInfinityVector_14() const { return ___negativeInfinityVector_14; }
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E * get_address_of_negativeInfinityVector_14() { return &___negativeInfinityVector_14; }
	inline void set_negativeInfinityVector_14(Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  value)
	{
		___negativeInfinityVector_14 = value;
	}
};


// UnityEngine.Vector3


// UnityEngine.Vector4

struct Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7_StaticFields
{
public:
	// UnityEngine.Vector4 UnityEngine.Vector4::zeroVector
	Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  ___zeroVector_5;
	// UnityEngine.Vector4 UnityEngine.Vector4::oneVector
	Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  ___oneVector_6;
	// UnityEngine.Vector4 UnityEngine.Vector4::positiveInfinityVector
	Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  ___positiveInfinityVector_7;
	// UnityEngine.Vector4 UnityEngine.Vector4::negativeInfinityVector
	Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  ___negativeInfinityVector_8;

public:
	inline static int32_t get_offset_of_zeroVector_5() { return static_cast<int32_t>(offsetof(Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7_StaticFields, ___zeroVector_5)); }
	inline Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  get_zeroVector_5() const { return ___zeroVector_5; }
	inline Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7 * get_address_of_zeroVector_5() { return &___zeroVector_5; }
	inline void set_zeroVector_5(Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  value)
	{
		___zeroVector_5 = value;
	}

	inline static int32_t get_offset_of_oneVector_6() { return static_cast<int32_t>(offsetof(Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7_StaticFields, ___oneVector_6)); }
	inline Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  get_oneVector_6() const { return ___oneVector_6; }
	inline Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7 * get_address_of_oneVector_6() { return &___oneVector_6; }
	inline void set_oneVector_6(Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  value)
	{
		___oneVector_6 = value;
	}

	inline static int32_t get_offset_of_positiveInfinityVector_7() { return static_cast<int32_t>(offsetof(Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7_StaticFields, ___positiveInfinityVector_7)); }
	inline Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  get_positiveInfinityVector_7() const { return ___positiveInfinityVector_7; }
	inline Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7 * get_address_of_positiveInfinityVector_7() { return &___positiveInfinityVector_7; }
	inline void set_positiveInfinityVector_7(Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  value)
	{
		___positiveInfinityVector_7 = value;
	}

	inline static int32_t get_offset_of_negativeInfinityVector_8() { return static_cast<int32_t>(offsetof(Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7_StaticFields, ___negativeInfinityVector_8)); }
	inline Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  get_negativeInfinityVector_8() const { return ___negativeInfinityVector_8; }
	inline Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7 * get_address_of_negativeInfinityVector_8() { return &___negativeInfinityVector_8; }
	inline void set_negativeInfinityVector_8(Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  value)
	{
		___negativeInfinityVector_8 = value;
	}
};


// UnityEngine.Vector4


// System.Void


// System.Void

#ifdef __clang__
#pragma clang diagnostic pop
#endif
// System.Single[]
struct SingleU5BU5D_t47E8DBF5B597C122478D1FFBD9DD57399A0650FA  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) float m_Items[1];

public:
	inline float GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline float* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, float value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline float GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline float* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, float value)
	{
		m_Items[index] = value;
	}
};
// System.Byte[]
struct ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) uint8_t m_Items[1];

public:
	inline uint8_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, uint8_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline uint8_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, uint8_t value)
	{
		m_Items[index] = value;
	}
};
// UnityEngine.Vector4[]
struct Vector4U5BU5D_tCE72D928AA6FF1852BAC5E4396F6F0131ED11871  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  m_Items[1];

public:
	inline Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7 * GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7 * GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  value)
	{
		m_Items[index] = value;
	}
};
// UnityEngine.Vector3[]
struct Vector3U5BU5D_t5FB88EAA33E46838BDC2ABDAEA3E8727491CB9E4  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  m_Items[1];

public:
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E * GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E * GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  value)
	{
		m_Items[index] = value;
	}
};
// UnityEngine.Quaternion[]
struct QuaternionU5BU5D_t584B1CC68E95071898E32F34DB2CC1E4A726FAA6  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  m_Items[1];

public:
	inline Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4 * GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4 * GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  value)
	{
		m_Items[index] = value;
	}
};



// System.Void System.IO.BinaryWriter::.ctor(System.IO.Stream)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BinaryWriter__ctor_mC6F89939E04734FBEEA375D7E0FF9C042E4AB71A (BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F * __this, Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB * ___output0, const RuntimeMethod* method);
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void UnityGLTF.BinaryWriterWithLessAllocations::.ctor(System.IO.Stream)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BinaryWriterWithLessAllocations__ctor_m16B956A9E29D5D12E2A9C451258925A16BFCDE26 (BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF * __this, Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB * ___binStream0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public BinaryWriterWithLessAllocations(Stream binStream) : base(binStream) { }
		Stream_t5DC87DD578C2C5298D98E7802E92DEABB66E2ECB * L_0 = ___binStream0;
		IL2CPP_RUNTIME_CLASS_INIT(BinaryWriter_t70074014C7FE27CD9F7500C3F02C4AB61D35554F_il2cpp_TypeInfo_var);
		BinaryWriter__ctor_mC6F89939E04734FBEEA375D7E0FF9C042E4AB71A(__this, L_0, /*hidden argument*/NULL);
		// public BinaryWriterWithLessAllocations(Stream binStream) : base(binStream) { }
		return;
	}
}
// System.Void UnityGLTF.BinaryWriterWithLessAllocations::Write(System.Single[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BinaryWriterWithLessAllocations_Write_m8F642A5ABF0211EFC0F53D0DB3E1881BF316717C (BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF * __this, SingleU5BU5D_t47E8DBF5B597C122478D1FFBD9DD57399A0650FA* ___value0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	SingleU5BU5D_t47E8DBF5B597C122478D1FFBD9DD57399A0650FA* V_0 = NULL;
	int32_t V_1 = 0;
	float V_2 = 0.0f;
	uint32_t V_3 = 0;
	float V_4 = 0.0f;
	uint32_t V_5 = 0;
	{
		// if (BitConverter.IsLittleEndian)
		IL2CPP_RUNTIME_CLASS_INIT(BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var);
		bool L_0 = ((BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_StaticFields*)il2cpp_codegen_static_fields_for(BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var))->get_IsLittleEndian_0();
		if (!L_0)
		{
			goto IL_005a;
		}
	}
	{
		// foreach (var v in value)
		SingleU5BU5D_t47E8DBF5B597C122478D1FFBD9DD57399A0650FA* L_1 = ___value0;
		V_0 = L_1;
		V_1 = 0;
		goto IL_0053;
	}

IL_000d:
	{
		// foreach (var v in value)
		SingleU5BU5D_t47E8DBF5B597C122478D1FFBD9DD57399A0650FA* L_2 = V_0;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		float L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		V_2 = L_5;
		// uint tmpValue = *(uint *)&v;
		int32_t L_6 = *((uint32_t*)((uintptr_t)(&V_2)));
		V_3 = L_6;
		// _buffer[0] = (byte) (tmpValue);
		IL2CPP_RUNTIME_CLASS_INIT(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_7 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_8 = V_3;
		NullCheck(L_7);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)((int32_t)((uint8_t)L_8)));
		// _buffer[1] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_9 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_10 = V_3;
		NullCheck(L_9);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(1), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_10>>8)))));
		// _buffer[2] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_11 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_12 = V_3;
		NullCheck(L_11);
		(L_11)->SetAt(static_cast<il2cpp_array_size_t>(2), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_12>>((int32_t)16))))));
		// _buffer[3] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_13 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_14 = V_3;
		NullCheck(L_13);
		(L_13)->SetAt(static_cast<il2cpp_array_size_t>(3), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_14>>((int32_t)24))))));
		// Write(_buffer, 0, 4);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_15 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		VirtActionInvoker3< ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726*, int32_t, int32_t >::Invoke(13 /* System.Void System.IO.BinaryWriter::Write(System.Byte[],System.Int32,System.Int32) */, __this, L_15, 0, 4);
		int32_t L_16 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_16, (int32_t)1));
	}

IL_0053:
	{
		// foreach (var v in value)
		int32_t L_17 = V_1;
		SingleU5BU5D_t47E8DBF5B597C122478D1FFBD9DD57399A0650FA* L_18 = V_0;
		NullCheck(L_18);
		if ((((int32_t)L_17) < ((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_18)->max_length))))))
		{
			goto IL_000d;
		}
	}
	{
		// }
		return;
	}

IL_005a:
	{
		// foreach (var v in value)
		SingleU5BU5D_t47E8DBF5B597C122478D1FFBD9DD57399A0650FA* L_19 = ___value0;
		V_0 = L_19;
		V_1 = 0;
		goto IL_00ac;
	}

IL_0060:
	{
		// foreach (var v in value)
		SingleU5BU5D_t47E8DBF5B597C122478D1FFBD9DD57399A0650FA* L_20 = V_0;
		int32_t L_21 = V_1;
		NullCheck(L_20);
		int32_t L_22 = L_21;
		float L_23 = (L_20)->GetAt(static_cast<il2cpp_array_size_t>(L_22));
		V_4 = L_23;
		// uint tmpValue = *(uint *)&v;
		int32_t L_24 = *((uint32_t*)((uintptr_t)(&V_4)));
		V_5 = L_24;
		// _buffer[0] = (byte) (tmpValue >> 24);
		IL2CPP_RUNTIME_CLASS_INIT(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_25 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_26 = V_5;
		NullCheck(L_25);
		(L_25)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_26>>((int32_t)24))))));
		// _buffer[1] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_27 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_28 = V_5;
		NullCheck(L_27);
		(L_27)->SetAt(static_cast<il2cpp_array_size_t>(1), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_28>>((int32_t)16))))));
		// _buffer[2] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_29 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_30 = V_5;
		NullCheck(L_29);
		(L_29)->SetAt(static_cast<il2cpp_array_size_t>(2), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_30>>8)))));
		// _buffer[3] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_31 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_32 = V_5;
		NullCheck(L_31);
		(L_31)->SetAt(static_cast<il2cpp_array_size_t>(3), (uint8_t)((int32_t)((uint8_t)L_32)));
		// Write(_buffer, 0, 4);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_33 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		VirtActionInvoker3< ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726*, int32_t, int32_t >::Invoke(13 /* System.Void System.IO.BinaryWriter::Write(System.Byte[],System.Int32,System.Int32) */, __this, L_33, 0, 4);
		int32_t L_34 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_34, (int32_t)1));
	}

IL_00ac:
	{
		// foreach (var v in value)
		int32_t L_35 = V_1;
		SingleU5BU5D_t47E8DBF5B597C122478D1FFBD9DD57399A0650FA* L_36 = V_0;
		NullCheck(L_36);
		if ((((int32_t)L_35) < ((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_36)->max_length))))))
		{
			goto IL_0060;
		}
	}
	{
		// }
		return;
	}
}
// System.Void UnityGLTF.BinaryWriterWithLessAllocations::Write(System.Single)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BinaryWriterWithLessAllocations_Write_mB69E14BB4EE2D64589C96019180B9576674CDE05 (BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF * __this, float ___value0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	uint32_t V_1 = 0;
	{
		// if (BitConverter.IsLittleEndian)
		IL2CPP_RUNTIME_CLASS_INIT(BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var);
		bool L_0 = ((BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_StaticFields*)il2cpp_codegen_static_fields_for(BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var))->get_IsLittleEndian_0();
		if (!L_0)
		{
			goto IL_0046;
		}
	}
	{
		// uint tmpValue = *(uint *)&value;
		int32_t L_1 = *((uint32_t*)((uintptr_t)(&___value0)));
		V_0 = L_1;
		// _buffer[0] = (byte) (tmpValue);
		IL2CPP_RUNTIME_CLASS_INIT(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_2 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_3 = V_0;
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)((int32_t)((uint8_t)L_3)));
		// _buffer[1] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_4 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_5 = V_0;
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(1), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_5>>8)))));
		// _buffer[2] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_6 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_7 = V_0;
		NullCheck(L_6);
		(L_6)->SetAt(static_cast<il2cpp_array_size_t>(2), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_7>>((int32_t)16))))));
		// _buffer[3] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_8 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_9 = V_0;
		NullCheck(L_8);
		(L_8)->SetAt(static_cast<il2cpp_array_size_t>(3), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_9>>((int32_t)24))))));
		// Write(_buffer, 0, 4);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_10 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		VirtActionInvoker3< ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726*, int32_t, int32_t >::Invoke(13 /* System.Void System.IO.BinaryWriter::Write(System.Byte[],System.Int32,System.Int32) */, __this, L_10, 0, 4);
		// }
		return;
	}

IL_0046:
	{
		// uint tmpValue = *(uint *)&value;
		int32_t L_11 = *((uint32_t*)((uintptr_t)(&___value0)));
		V_1 = L_11;
		// _buffer[0] = (byte) (tmpValue >> 24);
		IL2CPP_RUNTIME_CLASS_INIT(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_12 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_13 = V_1;
		NullCheck(L_12);
		(L_12)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_13>>((int32_t)24))))));
		// _buffer[1] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_14 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_15 = V_1;
		NullCheck(L_14);
		(L_14)->SetAt(static_cast<il2cpp_array_size_t>(1), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_15>>((int32_t)16))))));
		// _buffer[2] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_16 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_17 = V_1;
		NullCheck(L_16);
		(L_16)->SetAt(static_cast<il2cpp_array_size_t>(2), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_17>>8)))));
		// _buffer[3] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_18 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_19 = V_1;
		NullCheck(L_18);
		(L_18)->SetAt(static_cast<il2cpp_array_size_t>(3), (uint8_t)((int32_t)((uint8_t)L_19)));
		// Write(_buffer, 0, 4);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_20 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		VirtActionInvoker3< ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726*, int32_t, int32_t >::Invoke(13 /* System.Void System.IO.BinaryWriter::Write(System.Byte[],System.Int32,System.Int32) */, __this, L_20, 0, 4);
		// }
		return;
	}
}
// System.Void UnityGLTF.BinaryWriterWithLessAllocations::Write(UnityEngine.Vector4[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BinaryWriterWithLessAllocations_Write_m99EF76FCF75CB0E6A95FCFD8DDAB757C6DD9B712 (BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF * __this, Vector4U5BU5D_tCE72D928AA6FF1852BAC5E4396F6F0131ED11871* ___arr0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Vector4U5BU5D_tCE72D928AA6FF1852BAC5E4396F6F0131ED11871* V_0 = NULL;
	int32_t V_1 = 0;
	float V_2 = 0.0f;
	float V_3 = 0.0f;
	float V_4 = 0.0f;
	float V_5 = 0.0f;
	uint32_t V_6 = 0;
	float V_7 = 0.0f;
	float V_8 = 0.0f;
	float V_9 = 0.0f;
	float V_10 = 0.0f;
	uint32_t V_11 = 0;
	{
		// if (BitConverter.IsLittleEndian)
		IL2CPP_RUNTIME_CLASS_INIT(BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var);
		bool L_0 = ((BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_StaticFields*)il2cpp_codegen_static_fields_for(BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var))->get_IsLittleEndian_0();
		if (!L_0)
		{
			goto IL_0132;
		}
	}
	{
		// foreach (var v0 in arr)
		Vector4U5BU5D_tCE72D928AA6FF1852BAC5E4396F6F0131ED11871* L_1 = ___arr0;
		V_0 = L_1;
		V_1 = 0;
		goto IL_0128;
	}

IL_0013:
	{
		// foreach (var v0 in arr)
		Vector4U5BU5D_tCE72D928AA6FF1852BAC5E4396F6F0131ED11871* L_2 = V_0;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		// float vx = v0.x;
		Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  L_6 = L_5;
		float L_7 = L_6.get_x_1();
		V_2 = L_7;
		// float vy = v0.y;
		Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  L_8 = L_6;
		float L_9 = L_8.get_y_2();
		V_3 = L_9;
		// float vz = v0.z;
		Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  L_10 = L_8;
		float L_11 = L_10.get_z_3();
		V_4 = L_11;
		// float vw = v0.w;
		float L_12 = L_10.get_w_4();
		V_5 = L_12;
		// uint tmpValue = *(uint *)&vx;
		int32_t L_13 = *((uint32_t*)((uintptr_t)(&V_2)));
		V_6 = L_13;
		// _buffer[ 0] = (byte) (tmpValue);
		IL2CPP_RUNTIME_CLASS_INIT(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_14 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_15 = V_6;
		NullCheck(L_14);
		(L_14)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)((int32_t)((uint8_t)L_15)));
		// _buffer[ 1] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_16 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_17 = V_6;
		NullCheck(L_16);
		(L_16)->SetAt(static_cast<il2cpp_array_size_t>(1), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_17>>8)))));
		// _buffer[ 2] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_18 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_19 = V_6;
		NullCheck(L_18);
		(L_18)->SetAt(static_cast<il2cpp_array_size_t>(2), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_19>>((int32_t)16))))));
		// _buffer[ 3] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_20 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_21 = V_6;
		NullCheck(L_20);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(3), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_21>>((int32_t)24))))));
		// tmpValue = *(uint *)&vy;
		int32_t L_22 = *((uint32_t*)((uintptr_t)(&V_3)));
		V_6 = L_22;
		// _buffer[ 4] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_23 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_24 = V_6;
		NullCheck(L_23);
		(L_23)->SetAt(static_cast<il2cpp_array_size_t>(4), (uint8_t)((int32_t)((uint8_t)L_24)));
		// _buffer[ 5] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_25 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_26 = V_6;
		NullCheck(L_25);
		(L_25)->SetAt(static_cast<il2cpp_array_size_t>(5), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_26>>8)))));
		// _buffer[ 6] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_27 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_28 = V_6;
		NullCheck(L_27);
		(L_27)->SetAt(static_cast<il2cpp_array_size_t>(6), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_28>>((int32_t)16))))));
		// _buffer[ 7] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_29 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_30 = V_6;
		NullCheck(L_29);
		(L_29)->SetAt(static_cast<il2cpp_array_size_t>(7), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_30>>((int32_t)24))))));
		// tmpValue = *(uint *)&vz;
		int32_t L_31 = *((uint32_t*)((uintptr_t)(&V_4)));
		V_6 = L_31;
		// _buffer[ 8] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_32 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_33 = V_6;
		NullCheck(L_32);
		(L_32)->SetAt(static_cast<il2cpp_array_size_t>(8), (uint8_t)((int32_t)((uint8_t)L_33)));
		// _buffer[ 9] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_34 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_35 = V_6;
		NullCheck(L_34);
		(L_34)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)9)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_35>>8)))));
		// _buffer[10] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_36 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_37 = V_6;
		NullCheck(L_36);
		(L_36)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)10)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_37>>((int32_t)16))))));
		// _buffer[11] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_38 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_39 = V_6;
		NullCheck(L_38);
		(L_38)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)11)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_39>>((int32_t)24))))));
		// tmpValue = *(uint *)&vw;
		int32_t L_40 = *((uint32_t*)((uintptr_t)(&V_5)));
		V_6 = L_40;
		// _buffer[12] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_41 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_42 = V_6;
		NullCheck(L_41);
		(L_41)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)12)), (uint8_t)((int32_t)((uint8_t)L_42)));
		// _buffer[13] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_43 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_44 = V_6;
		NullCheck(L_43);
		(L_43)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)13)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_44>>8)))));
		// _buffer[14] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_45 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_46 = V_6;
		NullCheck(L_45);
		(L_45)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)14)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_46>>((int32_t)16))))));
		// _buffer[15] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_47 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_48 = V_6;
		NullCheck(L_47);
		(L_47)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)15)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_48>>((int32_t)24))))));
		// Write(_buffer, 0, 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_49 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		VirtActionInvoker3< ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726*, int32_t, int32_t >::Invoke(13 /* System.Void System.IO.BinaryWriter::Write(System.Byte[],System.Int32,System.Int32) */, __this, L_49, 0, ((int32_t)16));
		int32_t L_50 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_50, (int32_t)1));
	}

IL_0128:
	{
		// foreach (var v0 in arr)
		int32_t L_51 = V_1;
		Vector4U5BU5D_tCE72D928AA6FF1852BAC5E4396F6F0131ED11871* L_52 = V_0;
		NullCheck(L_52);
		if ((((int32_t)L_51) < ((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_52)->max_length))))))
		{
			goto IL_0013;
		}
	}
	{
		// }
		return;
	}

IL_0132:
	{
		// foreach (var v0 in arr)
		Vector4U5BU5D_tCE72D928AA6FF1852BAC5E4396F6F0131ED11871* L_53 = ___arr0;
		V_0 = L_53;
		V_1 = 0;
		goto IL_0252;
	}

IL_013b:
	{
		// foreach (var v0 in arr)
		Vector4U5BU5D_tCE72D928AA6FF1852BAC5E4396F6F0131ED11871* L_54 = V_0;
		int32_t L_55 = V_1;
		NullCheck(L_54);
		int32_t L_56 = L_55;
		Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  L_57 = (L_54)->GetAt(static_cast<il2cpp_array_size_t>(L_56));
		// float vx = v0.x;
		Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  L_58 = L_57;
		float L_59 = L_58.get_x_1();
		V_7 = L_59;
		// float vy = v0.y;
		Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  L_60 = L_58;
		float L_61 = L_60.get_y_2();
		V_8 = L_61;
		// float vz = v0.z;
		Vector4_tA56A37FC5661BCC89C3DDC24BE12BA5BCB6A02C7  L_62 = L_60;
		float L_63 = L_62.get_z_3();
		V_9 = L_63;
		// float vw = v0.w;
		float L_64 = L_62.get_w_4();
		V_10 = L_64;
		// uint tmpValue = *(uint *)&vx;
		int32_t L_65 = *((uint32_t*)((uintptr_t)(&V_7)));
		V_11 = L_65;
		// _buffer[ 0] = (byte) (tmpValue >> 24);
		IL2CPP_RUNTIME_CLASS_INIT(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_66 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_67 = V_11;
		NullCheck(L_66);
		(L_66)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_67>>((int32_t)24))))));
		// _buffer[ 1] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_68 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_69 = V_11;
		NullCheck(L_68);
		(L_68)->SetAt(static_cast<il2cpp_array_size_t>(1), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_69>>((int32_t)16))))));
		// _buffer[ 2] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_70 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_71 = V_11;
		NullCheck(L_70);
		(L_70)->SetAt(static_cast<il2cpp_array_size_t>(2), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_71>>8)))));
		// _buffer[ 3] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_72 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_73 = V_11;
		NullCheck(L_72);
		(L_72)->SetAt(static_cast<il2cpp_array_size_t>(3), (uint8_t)((int32_t)((uint8_t)L_73)));
		// tmpValue = *(uint *)&vy;
		int32_t L_74 = *((uint32_t*)((uintptr_t)(&V_8)));
		V_11 = L_74;
		// _buffer[ 4] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_75 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_76 = V_11;
		NullCheck(L_75);
		(L_75)->SetAt(static_cast<il2cpp_array_size_t>(4), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_76>>((int32_t)24))))));
		// _buffer[ 5] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_77 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_78 = V_11;
		NullCheck(L_77);
		(L_77)->SetAt(static_cast<il2cpp_array_size_t>(5), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_78>>((int32_t)16))))));
		// _buffer[ 6] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_79 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_80 = V_11;
		NullCheck(L_79);
		(L_79)->SetAt(static_cast<il2cpp_array_size_t>(6), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_80>>8)))));
		// _buffer[ 7] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_81 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_82 = V_11;
		NullCheck(L_81);
		(L_81)->SetAt(static_cast<il2cpp_array_size_t>(7), (uint8_t)((int32_t)((uint8_t)L_82)));
		// tmpValue = *(uint *)&vz;
		int32_t L_83 = *((uint32_t*)((uintptr_t)(&V_9)));
		V_11 = L_83;
		// _buffer[ 8] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_84 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_85 = V_11;
		NullCheck(L_84);
		(L_84)->SetAt(static_cast<il2cpp_array_size_t>(8), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_85>>((int32_t)24))))));
		// _buffer[ 9] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_86 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_87 = V_11;
		NullCheck(L_86);
		(L_86)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)9)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_87>>((int32_t)16))))));
		// _buffer[10] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_88 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_89 = V_11;
		NullCheck(L_88);
		(L_88)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)10)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_89>>8)))));
		// _buffer[11] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_90 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_91 = V_11;
		NullCheck(L_90);
		(L_90)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)11)), (uint8_t)((int32_t)((uint8_t)L_91)));
		// tmpValue = *(uint *)&vw;
		int32_t L_92 = *((uint32_t*)((uintptr_t)(&V_10)));
		V_11 = L_92;
		// _buffer[12] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_93 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_94 = V_11;
		NullCheck(L_93);
		(L_93)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)12)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_94>>((int32_t)24))))));
		// _buffer[13] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_95 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_96 = V_11;
		NullCheck(L_95);
		(L_95)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)13)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_96>>((int32_t)16))))));
		// _buffer[14] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_97 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_98 = V_11;
		NullCheck(L_97);
		(L_97)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)14)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_98>>8)))));
		// _buffer[15] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_99 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_100 = V_11;
		NullCheck(L_99);
		(L_99)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)15)), (uint8_t)((int32_t)((uint8_t)L_100)));
		// Write(_buffer, 0, 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_101 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		VirtActionInvoker3< ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726*, int32_t, int32_t >::Invoke(13 /* System.Void System.IO.BinaryWriter::Write(System.Byte[],System.Int32,System.Int32) */, __this, L_101, 0, ((int32_t)16));
		int32_t L_102 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_102, (int32_t)1));
	}

IL_0252:
	{
		// foreach (var v0 in arr)
		int32_t L_103 = V_1;
		Vector4U5BU5D_tCE72D928AA6FF1852BAC5E4396F6F0131ED11871* L_104 = V_0;
		NullCheck(L_104);
		if ((((int32_t)L_103) < ((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_104)->max_length))))))
		{
			goto IL_013b;
		}
	}
	{
		// }
		return;
	}
}
// System.Void UnityGLTF.BinaryWriterWithLessAllocations::Write(UnityEngine.Vector3[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BinaryWriterWithLessAllocations_Write_m4A76C848F13079DB191B6296BFE44BFD12904E19 (BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF * __this, Vector3U5BU5D_t5FB88EAA33E46838BDC2ABDAEA3E8727491CB9E4* ___arr0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Vector3U5BU5D_t5FB88EAA33E46838BDC2ABDAEA3E8727491CB9E4* V_0 = NULL;
	int32_t V_1 = 0;
	float V_2 = 0.0f;
	float V_3 = 0.0f;
	float V_4 = 0.0f;
	uint32_t V_5 = 0;
	float V_6 = 0.0f;
	float V_7 = 0.0f;
	float V_8 = 0.0f;
	uint32_t V_9 = 0;
	{
		// if (BitConverter.IsLittleEndian)
		IL2CPP_RUNTIME_CLASS_INIT(BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var);
		bool L_0 = ((BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_StaticFields*)il2cpp_codegen_static_fields_for(BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var))->get_IsLittleEndian_0();
		if (!L_0)
		{
			goto IL_00f0;
		}
	}
	{
		// foreach (var v0 in arr)
		Vector3U5BU5D_t5FB88EAA33E46838BDC2ABDAEA3E8727491CB9E4* L_1 = ___arr0;
		V_0 = L_1;
		V_1 = 0;
		goto IL_00e6;
	}

IL_0013:
	{
		// foreach (var v0 in arr)
		Vector3U5BU5D_t5FB88EAA33E46838BDC2ABDAEA3E8727491CB9E4* L_2 = V_0;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		// float vx = v0.x;
		Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  L_6 = L_5;
		float L_7 = L_6.get_x_2();
		V_2 = L_7;
		// float vy = v0.y;
		Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  L_8 = L_6;
		float L_9 = L_8.get_y_3();
		V_3 = L_9;
		// float vz = v0.z;
		float L_10 = L_8.get_z_4();
		V_4 = L_10;
		// uint tmpValue = *(uint *)&vx;
		int32_t L_11 = *((uint32_t*)((uintptr_t)(&V_2)));
		V_5 = L_11;
		// _buffer[ 0] = (byte) (tmpValue);
		IL2CPP_RUNTIME_CLASS_INIT(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_12 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_13 = V_5;
		NullCheck(L_12);
		(L_12)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)((int32_t)((uint8_t)L_13)));
		// _buffer[ 1] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_14 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_15 = V_5;
		NullCheck(L_14);
		(L_14)->SetAt(static_cast<il2cpp_array_size_t>(1), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_15>>8)))));
		// _buffer[ 2] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_16 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_17 = V_5;
		NullCheck(L_16);
		(L_16)->SetAt(static_cast<il2cpp_array_size_t>(2), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_17>>((int32_t)16))))));
		// _buffer[ 3] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_18 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_19 = V_5;
		NullCheck(L_18);
		(L_18)->SetAt(static_cast<il2cpp_array_size_t>(3), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_19>>((int32_t)24))))));
		// tmpValue = *(uint *)&vy;
		int32_t L_20 = *((uint32_t*)((uintptr_t)(&V_3)));
		V_5 = L_20;
		// _buffer[ 4] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_21 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_22 = V_5;
		NullCheck(L_21);
		(L_21)->SetAt(static_cast<il2cpp_array_size_t>(4), (uint8_t)((int32_t)((uint8_t)L_22)));
		// _buffer[ 5] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_23 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_24 = V_5;
		NullCheck(L_23);
		(L_23)->SetAt(static_cast<il2cpp_array_size_t>(5), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_24>>8)))));
		// _buffer[ 6] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_25 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_26 = V_5;
		NullCheck(L_25);
		(L_25)->SetAt(static_cast<il2cpp_array_size_t>(6), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_26>>((int32_t)16))))));
		// _buffer[ 7] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_27 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_28 = V_5;
		NullCheck(L_27);
		(L_27)->SetAt(static_cast<il2cpp_array_size_t>(7), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_28>>((int32_t)24))))));
		// tmpValue = *(uint *)&vz;
		int32_t L_29 = *((uint32_t*)((uintptr_t)(&V_4)));
		V_5 = L_29;
		// _buffer[ 8] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_30 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_31 = V_5;
		NullCheck(L_30);
		(L_30)->SetAt(static_cast<il2cpp_array_size_t>(8), (uint8_t)((int32_t)((uint8_t)L_31)));
		// _buffer[ 9] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_32 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_33 = V_5;
		NullCheck(L_32);
		(L_32)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)9)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_33>>8)))));
		// _buffer[10] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_34 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_35 = V_5;
		NullCheck(L_34);
		(L_34)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)10)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_35>>((int32_t)16))))));
		// _buffer[11] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_36 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_37 = V_5;
		NullCheck(L_36);
		(L_36)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)11)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_37>>((int32_t)24))))));
		// Write(_buffer, 0, 12);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_38 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		VirtActionInvoker3< ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726*, int32_t, int32_t >::Invoke(13 /* System.Void System.IO.BinaryWriter::Write(System.Byte[],System.Int32,System.Int32) */, __this, L_38, 0, ((int32_t)12));
		int32_t L_39 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_39, (int32_t)1));
	}

IL_00e6:
	{
		// foreach (var v0 in arr)
		int32_t L_40 = V_1;
		Vector3U5BU5D_t5FB88EAA33E46838BDC2ABDAEA3E8727491CB9E4* L_41 = V_0;
		NullCheck(L_41);
		if ((((int32_t)L_40) < ((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_41)->max_length))))))
		{
			goto IL_0013;
		}
	}
	{
		// }
		return;
	}

IL_00f0:
	{
		// foreach (var v0 in arr)
		Vector3U5BU5D_t5FB88EAA33E46838BDC2ABDAEA3E8727491CB9E4* L_42 = ___arr0;
		V_0 = L_42;
		V_1 = 0;
		goto IL_01ce;
	}

IL_00f9:
	{
		// foreach (var v0 in arr)
		Vector3U5BU5D_t5FB88EAA33E46838BDC2ABDAEA3E8727491CB9E4* L_43 = V_0;
		int32_t L_44 = V_1;
		NullCheck(L_43);
		int32_t L_45 = L_44;
		Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  L_46 = (L_43)->GetAt(static_cast<il2cpp_array_size_t>(L_45));
		// float vx = v0.x;
		Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  L_47 = L_46;
		float L_48 = L_47.get_x_2();
		V_6 = L_48;
		// float vy = v0.y;
		Vector3_t65B972D6A585A0A5B63153CF1177A90D3C90D65E  L_49 = L_47;
		float L_50 = L_49.get_y_3();
		V_7 = L_50;
		// float vz = v0.z;
		float L_51 = L_49.get_z_4();
		V_8 = L_51;
		// uint tmpValue = *(uint *)&vx;
		int32_t L_52 = *((uint32_t*)((uintptr_t)(&V_6)));
		V_9 = L_52;
		// _buffer[ 0] = (byte) (tmpValue >> 24);
		IL2CPP_RUNTIME_CLASS_INIT(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_53 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_54 = V_9;
		NullCheck(L_53);
		(L_53)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_54>>((int32_t)24))))));
		// _buffer[ 1] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_55 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_56 = V_9;
		NullCheck(L_55);
		(L_55)->SetAt(static_cast<il2cpp_array_size_t>(1), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_56>>((int32_t)16))))));
		// _buffer[ 2] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_57 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_58 = V_9;
		NullCheck(L_57);
		(L_57)->SetAt(static_cast<il2cpp_array_size_t>(2), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_58>>8)))));
		// _buffer[ 3] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_59 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_60 = V_9;
		NullCheck(L_59);
		(L_59)->SetAt(static_cast<il2cpp_array_size_t>(3), (uint8_t)((int32_t)((uint8_t)L_60)));
		// tmpValue = *(uint *)&vy;
		int32_t L_61 = *((uint32_t*)((uintptr_t)(&V_7)));
		V_9 = L_61;
		// _buffer[ 4] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_62 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_63 = V_9;
		NullCheck(L_62);
		(L_62)->SetAt(static_cast<il2cpp_array_size_t>(4), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_63>>((int32_t)24))))));
		// _buffer[ 5] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_64 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_65 = V_9;
		NullCheck(L_64);
		(L_64)->SetAt(static_cast<il2cpp_array_size_t>(5), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_65>>((int32_t)16))))));
		// _buffer[ 6] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_66 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_67 = V_9;
		NullCheck(L_66);
		(L_66)->SetAt(static_cast<il2cpp_array_size_t>(6), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_67>>8)))));
		// _buffer[ 7] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_68 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_69 = V_9;
		NullCheck(L_68);
		(L_68)->SetAt(static_cast<il2cpp_array_size_t>(7), (uint8_t)((int32_t)((uint8_t)L_69)));
		// tmpValue = *(uint *)&vz;
		int32_t L_70 = *((uint32_t*)((uintptr_t)(&V_8)));
		V_9 = L_70;
		// _buffer[ 8] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_71 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_72 = V_9;
		NullCheck(L_71);
		(L_71)->SetAt(static_cast<il2cpp_array_size_t>(8), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_72>>((int32_t)24))))));
		// _buffer[ 9] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_73 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_74 = V_9;
		NullCheck(L_73);
		(L_73)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)9)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_74>>((int32_t)16))))));
		// _buffer[10] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_75 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_76 = V_9;
		NullCheck(L_75);
		(L_75)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)10)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_76>>8)))));
		// _buffer[11] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_77 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_78 = V_9;
		NullCheck(L_77);
		(L_77)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)11)), (uint8_t)((int32_t)((uint8_t)L_78)));
		// Write(_buffer, 0, 12);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_79 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		VirtActionInvoker3< ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726*, int32_t, int32_t >::Invoke(13 /* System.Void System.IO.BinaryWriter::Write(System.Byte[],System.Int32,System.Int32) */, __this, L_79, 0, ((int32_t)12));
		int32_t L_80 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_80, (int32_t)1));
	}

IL_01ce:
	{
		// foreach (var v0 in arr)
		int32_t L_81 = V_1;
		Vector3U5BU5D_t5FB88EAA33E46838BDC2ABDAEA3E8727491CB9E4* L_82 = V_0;
		NullCheck(L_82);
		if ((((int32_t)L_81) < ((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_82)->max_length))))))
		{
			goto IL_00f9;
		}
	}
	{
		// }
		return;
	}
}
// System.Void UnityGLTF.BinaryWriterWithLessAllocations::Write(UnityEngine.Quaternion[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BinaryWriterWithLessAllocations_Write_mC24A338A5EDD04317A150AAF980CB961D79C5151 (BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF * __this, QuaternionU5BU5D_t584B1CC68E95071898E32F34DB2CC1E4A726FAA6* ___arr0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	QuaternionU5BU5D_t584B1CC68E95071898E32F34DB2CC1E4A726FAA6* V_0 = NULL;
	int32_t V_1 = 0;
	float V_2 = 0.0f;
	float V_3 = 0.0f;
	float V_4 = 0.0f;
	float V_5 = 0.0f;
	uint32_t V_6 = 0;
	float V_7 = 0.0f;
	float V_8 = 0.0f;
	float V_9 = 0.0f;
	float V_10 = 0.0f;
	uint32_t V_11 = 0;
	{
		// if (BitConverter.IsLittleEndian)
		IL2CPP_RUNTIME_CLASS_INIT(BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var);
		bool L_0 = ((BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_StaticFields*)il2cpp_codegen_static_fields_for(BitConverter_t8DCBA24B909F1B221372AF2B37C76DCF614BA654_il2cpp_TypeInfo_var))->get_IsLittleEndian_0();
		if (!L_0)
		{
			goto IL_0132;
		}
	}
	{
		// foreach (var v0 in arr)
		QuaternionU5BU5D_t584B1CC68E95071898E32F34DB2CC1E4A726FAA6* L_1 = ___arr0;
		V_0 = L_1;
		V_1 = 0;
		goto IL_0128;
	}

IL_0013:
	{
		// foreach (var v0 in arr)
		QuaternionU5BU5D_t584B1CC68E95071898E32F34DB2CC1E4A726FAA6* L_2 = V_0;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		// float vx = v0.x;
		Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  L_6 = L_5;
		float L_7 = L_6.get_x_0();
		V_2 = L_7;
		// float vy = v0.y;
		Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  L_8 = L_6;
		float L_9 = L_8.get_y_1();
		V_3 = L_9;
		// float vz = v0.z;
		Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  L_10 = L_8;
		float L_11 = L_10.get_z_2();
		V_4 = L_11;
		// float vw = v0.w;
		float L_12 = L_10.get_w_3();
		V_5 = L_12;
		// uint tmpValue = *(uint *)&vx;
		int32_t L_13 = *((uint32_t*)((uintptr_t)(&V_2)));
		V_6 = L_13;
		// _buffer[ 0] = (byte) (tmpValue);
		IL2CPP_RUNTIME_CLASS_INIT(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_14 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_15 = V_6;
		NullCheck(L_14);
		(L_14)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)((int32_t)((uint8_t)L_15)));
		// _buffer[ 1] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_16 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_17 = V_6;
		NullCheck(L_16);
		(L_16)->SetAt(static_cast<il2cpp_array_size_t>(1), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_17>>8)))));
		// _buffer[ 2] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_18 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_19 = V_6;
		NullCheck(L_18);
		(L_18)->SetAt(static_cast<il2cpp_array_size_t>(2), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_19>>((int32_t)16))))));
		// _buffer[ 3] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_20 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_21 = V_6;
		NullCheck(L_20);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(3), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_21>>((int32_t)24))))));
		// tmpValue = *(uint *)&vy;
		int32_t L_22 = *((uint32_t*)((uintptr_t)(&V_3)));
		V_6 = L_22;
		// _buffer[ 4] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_23 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_24 = V_6;
		NullCheck(L_23);
		(L_23)->SetAt(static_cast<il2cpp_array_size_t>(4), (uint8_t)((int32_t)((uint8_t)L_24)));
		// _buffer[ 5] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_25 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_26 = V_6;
		NullCheck(L_25);
		(L_25)->SetAt(static_cast<il2cpp_array_size_t>(5), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_26>>8)))));
		// _buffer[ 6] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_27 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_28 = V_6;
		NullCheck(L_27);
		(L_27)->SetAt(static_cast<il2cpp_array_size_t>(6), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_28>>((int32_t)16))))));
		// _buffer[ 7] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_29 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_30 = V_6;
		NullCheck(L_29);
		(L_29)->SetAt(static_cast<il2cpp_array_size_t>(7), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_30>>((int32_t)24))))));
		// tmpValue = *(uint *)&vz;
		int32_t L_31 = *((uint32_t*)((uintptr_t)(&V_4)));
		V_6 = L_31;
		// _buffer[ 8] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_32 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_33 = V_6;
		NullCheck(L_32);
		(L_32)->SetAt(static_cast<il2cpp_array_size_t>(8), (uint8_t)((int32_t)((uint8_t)L_33)));
		// _buffer[ 9] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_34 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_35 = V_6;
		NullCheck(L_34);
		(L_34)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)9)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_35>>8)))));
		// _buffer[10] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_36 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_37 = V_6;
		NullCheck(L_36);
		(L_36)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)10)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_37>>((int32_t)16))))));
		// _buffer[11] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_38 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_39 = V_6;
		NullCheck(L_38);
		(L_38)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)11)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_39>>((int32_t)24))))));
		// tmpValue = *(uint *)&vw;
		int32_t L_40 = *((uint32_t*)((uintptr_t)(&V_5)));
		V_6 = L_40;
		// _buffer[12] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_41 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_42 = V_6;
		NullCheck(L_41);
		(L_41)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)12)), (uint8_t)((int32_t)((uint8_t)L_42)));
		// _buffer[13] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_43 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_44 = V_6;
		NullCheck(L_43);
		(L_43)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)13)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_44>>8)))));
		// _buffer[14] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_45 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_46 = V_6;
		NullCheck(L_45);
		(L_45)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)14)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_46>>((int32_t)16))))));
		// _buffer[15] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_47 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_48 = V_6;
		NullCheck(L_47);
		(L_47)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)15)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_48>>((int32_t)24))))));
		// Write(_buffer, 0, 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_49 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		VirtActionInvoker3< ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726*, int32_t, int32_t >::Invoke(13 /* System.Void System.IO.BinaryWriter::Write(System.Byte[],System.Int32,System.Int32) */, __this, L_49, 0, ((int32_t)16));
		int32_t L_50 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_50, (int32_t)1));
	}

IL_0128:
	{
		// foreach (var v0 in arr)
		int32_t L_51 = V_1;
		QuaternionU5BU5D_t584B1CC68E95071898E32F34DB2CC1E4A726FAA6* L_52 = V_0;
		NullCheck(L_52);
		if ((((int32_t)L_51) < ((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_52)->max_length))))))
		{
			goto IL_0013;
		}
	}
	{
		// }
		return;
	}

IL_0132:
	{
		// foreach (var v0 in arr)
		QuaternionU5BU5D_t584B1CC68E95071898E32F34DB2CC1E4A726FAA6* L_53 = ___arr0;
		V_0 = L_53;
		V_1 = 0;
		goto IL_0252;
	}

IL_013b:
	{
		// foreach (var v0 in arr)
		QuaternionU5BU5D_t584B1CC68E95071898E32F34DB2CC1E4A726FAA6* L_54 = V_0;
		int32_t L_55 = V_1;
		NullCheck(L_54);
		int32_t L_56 = L_55;
		Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  L_57 = (L_54)->GetAt(static_cast<il2cpp_array_size_t>(L_56));
		// float vx = v0.x;
		Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  L_58 = L_57;
		float L_59 = L_58.get_x_0();
		V_7 = L_59;
		// float vy = v0.y;
		Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  L_60 = L_58;
		float L_61 = L_60.get_y_1();
		V_8 = L_61;
		// float vz = v0.z;
		Quaternion_t6D28618CF65156D4A0AD747370DDFD0C514A31B4  L_62 = L_60;
		float L_63 = L_62.get_z_2();
		V_9 = L_63;
		// float vw = v0.w;
		float L_64 = L_62.get_w_3();
		V_10 = L_64;
		// uint tmpValue = *(uint *)&vx;
		int32_t L_65 = *((uint32_t*)((uintptr_t)(&V_7)));
		V_11 = L_65;
		// _buffer[ 0] = (byte) (tmpValue >> 24);
		IL2CPP_RUNTIME_CLASS_INIT(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_66 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_67 = V_11;
		NullCheck(L_66);
		(L_66)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_67>>((int32_t)24))))));
		// _buffer[ 1] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_68 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_69 = V_11;
		NullCheck(L_68);
		(L_68)->SetAt(static_cast<il2cpp_array_size_t>(1), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_69>>((int32_t)16))))));
		// _buffer[ 2] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_70 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_71 = V_11;
		NullCheck(L_70);
		(L_70)->SetAt(static_cast<il2cpp_array_size_t>(2), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_71>>8)))));
		// _buffer[ 3] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_72 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_73 = V_11;
		NullCheck(L_72);
		(L_72)->SetAt(static_cast<il2cpp_array_size_t>(3), (uint8_t)((int32_t)((uint8_t)L_73)));
		// tmpValue = *(uint *)&vy;
		int32_t L_74 = *((uint32_t*)((uintptr_t)(&V_8)));
		V_11 = L_74;
		// _buffer[ 4] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_75 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_76 = V_11;
		NullCheck(L_75);
		(L_75)->SetAt(static_cast<il2cpp_array_size_t>(4), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_76>>((int32_t)24))))));
		// _buffer[ 5] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_77 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_78 = V_11;
		NullCheck(L_77);
		(L_77)->SetAt(static_cast<il2cpp_array_size_t>(5), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_78>>((int32_t)16))))));
		// _buffer[ 6] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_79 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_80 = V_11;
		NullCheck(L_79);
		(L_79)->SetAt(static_cast<il2cpp_array_size_t>(6), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_80>>8)))));
		// _buffer[ 7] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_81 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_82 = V_11;
		NullCheck(L_81);
		(L_81)->SetAt(static_cast<il2cpp_array_size_t>(7), (uint8_t)((int32_t)((uint8_t)L_82)));
		// tmpValue = *(uint *)&vz;
		int32_t L_83 = *((uint32_t*)((uintptr_t)(&V_9)));
		V_11 = L_83;
		// _buffer[ 8] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_84 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_85 = V_11;
		NullCheck(L_84);
		(L_84)->SetAt(static_cast<il2cpp_array_size_t>(8), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_85>>((int32_t)24))))));
		// _buffer[ 9] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_86 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_87 = V_11;
		NullCheck(L_86);
		(L_86)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)9)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_87>>((int32_t)16))))));
		// _buffer[10] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_88 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_89 = V_11;
		NullCheck(L_88);
		(L_88)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)10)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_89>>8)))));
		// _buffer[11] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_90 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_91 = V_11;
		NullCheck(L_90);
		(L_90)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)11)), (uint8_t)((int32_t)((uint8_t)L_91)));
		// tmpValue = *(uint *)&vw;
		int32_t L_92 = *((uint32_t*)((uintptr_t)(&V_10)));
		V_11 = L_92;
		// _buffer[12] = (byte) (tmpValue >> 24);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_93 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_94 = V_11;
		NullCheck(L_93);
		(L_93)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)12)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_94>>((int32_t)24))))));
		// _buffer[13] = (byte) (tmpValue >> 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_95 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_96 = V_11;
		NullCheck(L_95);
		(L_95)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)13)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_96>>((int32_t)16))))));
		// _buffer[14] = (byte) (tmpValue >> 8);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_97 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_98 = V_11;
		NullCheck(L_97);
		(L_97)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)14)), (uint8_t)((int32_t)((uint8_t)((int32_t)((uint32_t)L_98>>8)))));
		// _buffer[15] = (byte) (tmpValue);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_99 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		uint32_t L_100 = V_11;
		NullCheck(L_99);
		(L_99)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)15)), (uint8_t)((int32_t)((uint8_t)L_100)));
		// Write(_buffer, 0, 16);
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_101 = ((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->get__buffer_8();
		VirtActionInvoker3< ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726*, int32_t, int32_t >::Invoke(13 /* System.Void System.IO.BinaryWriter::Write(System.Byte[],System.Int32,System.Int32) */, __this, L_101, 0, ((int32_t)16));
		int32_t L_102 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_102, (int32_t)1));
	}

IL_0252:
	{
		// foreach (var v0 in arr)
		int32_t L_103 = V_1;
		QuaternionU5BU5D_t584B1CC68E95071898E32F34DB2CC1E4A726FAA6* L_104 = V_0;
		NullCheck(L_104);
		if ((((int32_t)L_103) < ((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_104)->max_length))))))
		{
			goto IL_013b;
		}
	}
	{
		// }
		return;
	}
}
// System.Void UnityGLTF.BinaryWriterWithLessAllocations::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BinaryWriterWithLessAllocations__cctor_mB9B33BB11A59AD29B47C8887C5BE922E503B6AA5 (const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// private static readonly byte[] _buffer = new byte[16];    // temp space for writing primitives to.
		ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* L_0 = (ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726*)(ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726*)SZArrayNew(ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726_il2cpp_TypeInfo_var, (uint32_t)((int32_t)16));
		((BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_StaticFields*)il2cpp_codegen_static_fields_for(BinaryWriterWithLessAllocations_t88D9289FB0B9BD744B0120908559ECA51116ABEF_il2cpp_TypeInfo_var))->set__buffer_8(L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
