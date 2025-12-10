Search()
{

	lr_start_transaction("Search");

	web_add_auto_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_url("search", 
		"URL=https://demowebshop.tricentis.com/search?q=s", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/", 
		"Snapshot=t9.inf", 
		"Mode=HTML", 
		LAST);

	web_submit_data("search_2", 
		"Action=https://demowebshop.tricentis.com/search", 
		"Method=GET", 
		"EncType=", 
		"TargetFrame=", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/search?q=s", 
		"Snapshot=t10.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=q", "Value=computer", ENDITEM, 
		LAST);

	web_url("searchtermautocomplete", 
		"URL=https://demowebshop.tricentis.com/catalog/searchtermautocomplete?term=computer", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://demowebshop.tricentis.com/search?q=s", 
		"Snapshot=t11.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(4);

	web_url("build-your-cheap-own-computer", 
		"URL=https://demowebshop.tricentis.com/build-your-cheap-own-computer", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/search?q=computer", 
		"Snapshot=t12.inf", 
		"Mode=HTML", 
		LAST);

	web_custom_request("upload_2", 
		"URL=https://beacons.gcp.gvt2.com/domainreliability/upload", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/javascript", 
		"Referer=", 
		"Snapshot=t13.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"entries\":[{\"failure_data\":{\"custom_error\":\"net::ERR_ABORTED\"},\"http_response_code\":200,\"network_changed\":false,\"protocol\":\"HTTP\",\"request_age_ms\":65695,\"request_elapsed_ms\":1211,\"sample_rate\":1.0,\"server_ip\":\"\",\"status\":\"aborted\",\"url\":\"https://beacons.gcp.gvt2.com/domainreliability/upload\",\"was_proxied\":false}],\"reporter\":\"chrome\"}", 
		LAST);

	web_submit_data("1", 
		"Action=https://demowebshop.tricentis.com/addproducttocart/details/72/1", 
		"Method=POST", 
		"TargetFrame=", 
		"RecContentType=application/json", 
		"Referer=https://demowebshop.tricentis.com/build-your-cheap-own-computer", 
		"Snapshot=t14.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=product_attribute_72_5_18", "Value=53", ENDITEM, 
		"Name=product_attribute_72_6_19", "Value=54", ENDITEM, 
		"Name=product_attribute_72_3_20", "Value=57", ENDITEM, 
		"Name=addtocart_72.EnteredQuantity", "Value=1", ENDITEM, 
		LAST);

	lr_end_transaction("Search",LR_AUTO);

	return 0;
}
