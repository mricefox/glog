content = open("Core/Glog.cpp").read()
if "isFileExists(fullPath)" in content:
    print("Change verified")
